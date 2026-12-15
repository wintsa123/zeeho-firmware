// 功能：功能未能确认；可见对 X509_NAME_oneline、X509V3_add_value 的调用。
// rea decompile_all
// name: i2v_GENERAL_NAME
// address: 0x26b8a0
// body: available
// range: 0x26b8a0-0x26bb7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


stack_st_CONF_VALUE *
i2v_GENERAL_NAME(X509V3_EXT_METHOD *method,GENERAL_NAME *gen,stack_st_CONF_VALUE *ret)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  stack_st_CONF_VALUE *local_118 [2];
  char acStack_108 [8];
  char local_100 [256];
  
  iVar1 = gen->type;
  local_118[0] = ret;
  if (iVar1 == 4) {
    pcVar3 = X509_NAME_oneline((gen->d).directoryName,local_100,0x100);
    if (pcVar3 == (char *)0x0) {
      return (stack_st_CONF_VALUE *)0x0;
    }
    iVar1 = X509V3_add_value("DirName",local_100,local_118);
    if (iVar1 == 0) {
      return (stack_st_CONF_VALUE *)0x0;
    }
    return local_118[0];
  }
  if (iVar1 < 5) {
    if (iVar1 == 1) {
      iVar1 = X509V3_add_value_uchar("email",(char *)((gen->d).rfc822Name)->data,local_118);
      if (iVar1 == 0) {
        return (stack_st_CONF_VALUE *)0x0;
      }
      return local_118[0];
    }
    if (iVar1 < 2) {
      if (iVar1 != 0) {
        return ret;
      }
      iVar1 = X509V3_add_value("othername","<unsupported>",local_118);
      if (iVar1 == 0) {
        return (stack_st_CONF_VALUE *)0x0;
      }
      return local_118[0];
    }
    if (iVar1 == 2) {
      iVar1 = X509V3_add_value_uchar("DNS",(char *)((gen->d).rfc822Name)->data,local_118);
      if (iVar1 == 0) {
        return (stack_st_CONF_VALUE *)0x0;
      }
      return local_118[0];
    }
    if (iVar1 != 3) {
      return ret;
    }
    iVar1 = X509V3_add_value("X400Name","<unsupported>",local_118);
joined_r0x0026b94c:
    if (iVar1 == 0) {
      return (stack_st_CONF_VALUE *)0x0;
    }
    return local_118[0];
  }
  if (iVar1 == 6) {
    iVar1 = X509V3_add_value_uchar("URI",(char *)((gen->d).rfc822Name)->data,local_118);
    if (iVar1 == 0) {
      return (stack_st_CONF_VALUE *)0x0;
    }
    return local_118[0];
  }
  if (iVar1 < 6) {
    iVar1 = X509V3_add_value("EdiPartyName","<unsupported>",local_118);
    if (iVar1 == 0) {
      return (stack_st_CONF_VALUE *)0x0;
    }
    return local_118[0];
  }
  if (iVar1 != 7) {
    if (iVar1 != 8) {
      return ret;
    }
    i2t_ASN1_OBJECT(local_100,0x100,(gen->d).registeredID);
    iVar1 = X509V3_add_value("Registered ID",local_100,local_118);
    goto joined_r0x0026b94c;
  }
  iVar1 = ((gen->d).rfc822Name)->length;
  puVar6 = (ushort *)((gen->d).rfc822Name)->data;
  if (iVar1 == 4) {
    BIO_snprintf(local_100,0x100,"%d.%d.%d.%d",(uint)(byte)*puVar6,(uint)*(byte *)((long)puVar6 + 1)
                 ,(uint)(byte)puVar6[1],(uint)*(byte *)((long)puVar6 + 3));
  }
  else {
    if (iVar1 != 0x10) {
      iVar1 = X509V3_add_value("IP Address","<invalid>",local_118);
      goto joined_r0x0026ba50;
    }
    local_100[0] = '\0';
    BIO_snprintf(acStack_108,5,"%X",(ulong)((uint)(*puVar6 >> 8) | (*puVar6 & 0xff00ff) << 8));
    strcat(local_100,acStack_108);
    puVar4 = puVar6 + 1;
    do {
      sVar2 = strlen(local_100);
      pcVar3 = local_100 + sVar2;
      pcVar3[0] = ':';
      pcVar3[1] = '\0';
      puVar5 = puVar4 + 1;
      BIO_snprintf(acStack_108,5,"%X",(ulong)((uint)(*puVar4 >> 8) | (*puVar4 & 0xff00ff) << 8));
      strcat(local_100,acStack_108);
      puVar4 = puVar5;
    } while (puVar5 != puVar6 + 8);
  }
  iVar1 = X509V3_add_value("IP Address",local_100,local_118);
joined_r0x0026ba50:
  if (iVar1 == 0) {
    return (stack_st_CONF_VALUE *)0x0;
  }
  return local_118[0];
}


// 功能：功能未能确认；可见对 X509_NAME_oneline、X509V3_add_value_uchar 的调用。
// rea decompile_all
// name: i2v_GENERAL_NAME
// address: 0x285650
// body: available
// range: 0x285650-0x28586b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


stack_st_CONF_VALUE *
i2v_GENERAL_NAME(X509V3_EXT_METHOD *method,GENERAL_NAME *gen,stack_st_CONF_VALUE *ret)

{
  int iVar1;
  char *pcVar2;
  uchar *value;
  char *pcVar3;
  long lVar4;
  byte *pbVar5;
  stack_st_CONF_VALUE *local_118 [2];
  char acStack_108 [8];
  char local_100 [256];
  
  local_118[0] = ret;
  switch(gen->type) {
  case 0:
    pcVar3 = "<unsupported>";
    pcVar2 = "othername";
    break;
  case 1:
    value = ((gen->d).rfc822Name)->data;
    pcVar3 = "email";
    goto LAB_00285708;
  case 2:
    value = ((gen->d).rfc822Name)->data;
    pcVar3 = "DNS";
    goto LAB_00285708;
  case 3:
    pcVar3 = "<unsupported>";
    pcVar2 = "X400Name";
    break;
  case 4:
    pcVar3 = local_100;
    pcVar2 = X509_NAME_oneline((gen->d).directoryName,pcVar3,0x100);
    if (pcVar2 != (char *)0x0) {
      pcVar2 = "DirName";
      break;
    }
    goto LAB_002856ac;
  case 5:
    pcVar3 = "<unsupported>";
    pcVar2 = "EdiPartyName";
    break;
  case 6:
    value = ((gen->d).rfc822Name)->data;
    pcVar3 = "URI";
LAB_00285708:
    iVar1 = X509V3_add_value_uchar(pcVar3,(char *)value,local_118);
    goto LAB_002856a8;
  case 7:
    pbVar5 = ((gen->d).rfc822Name)->data;
    iVar1 = ((gen->d).rfc822Name)->length;
    if (iVar1 == 4) {
      BIO_snprintf(local_100,0x100,"%d.%d.%d.%d",(uint)*pbVar5,(uint)pbVar5[1],(uint)pbVar5[2],
                   (uint)pbVar5[3]);
LAB_002857a4:
      pcVar3 = local_100;
    }
    else {
      if (iVar1 == 0x10) {
        local_100[0] = '\0';
        lVar4 = 0;
        do {
          BIO_snprintf(acStack_108,5,"%X",
                       (uint)(*(ushort *)(pbVar5 + lVar4 * 2) >> 8) |
                       (*(ushort *)(pbVar5 + lVar4 * 2) & 0xff00ff) << 8);
          strcat(local_100,acStack_108);
          if (lVar4 != 7) {
            strcat(local_100,":");
          }
          lVar4 = lVar4 + 1;
        } while (lVar4 != 8);
        goto LAB_002857a4;
      }
      pcVar3 = "<invalid>";
    }
    pcVar2 = "IP Address";
    break;
  case 8:
    pcVar3 = local_100;
    i2t_ASN1_OBJECT(pcVar3,0x100,(gen->d).registeredID);
    pcVar2 = "Registered ID";
    break;
  default:
    goto switchD_0028568c_default;
  }
  iVar1 = X509V3_add_value(pcVar2,pcVar3,local_118);
LAB_002856a8:
  if (iVar1 == 0) {
LAB_002856ac:
    local_118[0] = (stack_st_CONF_VALUE *)0x0;
  }
  else {
switchD_0028568c_default:
  }
  return local_118[0];
}


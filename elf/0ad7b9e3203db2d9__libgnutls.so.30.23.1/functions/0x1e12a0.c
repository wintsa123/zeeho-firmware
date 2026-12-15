// 功能：功能未能确认；可见对 snprintf、fopen64 的调用。
// rea decompile_all
// name: FUN_001e12a0
// address: 0x1e12a0
// body: available
// range: 0x1e12a0-0x1e1553 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001e12a0(char *param_1,long param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  FILE *__stream;
  size_t sVar3;
  __ssize_t _Var4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  char *local_28;
  size_t sStack_20;
  undefined8 local_18;
  char acStack_10 [16];
  
  local_28 = (char *)0x0;
  sStack_20 = 0;
  snprintf(acStack_10,10,"%u",param_3);
  __stream = fopen64(param_1,"r");
  if (__stream == (FILE *)0x0) {
    if (_gnutls_log_level < 3) {
      return 0xffffffc0;
    }
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srp_passwd.c","pwd_read_conf",0xcf);
    return 0xffffffc0;
  }
  sVar3 = strlen(acStack_10);
  do {
    _Var4 = getline(&local_28,&sStack_20,__stream);
    pcVar6 = local_28;
    if (_Var4 < 1) goto LAB_001e13ec;
    for (uVar7 = 0; ((uVar7 < sStack_20 && (local_28[uVar7] != ':')) && (local_28[uVar7] != '\0'));
        uVar7 = uVar7 + 1) {
    }
    if (uVar7 < (uint)sVar3) {
      uVar7 = (uint)sVar3;
    }
    iVar1 = strncmp(acStack_10,local_28,(ulong)uVar7);
  } while (iVar1 != 0);
  pcVar5 = strrchr(pcVar6,0x3a);
  if (pcVar5 == (char *)0x0) {
    if (2 < _gnutls_log_level) {
      uVar8 = 0x8e;
LAB_001e13f8:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srp_passwd.c","parse_tpasswd_conf_values",uVar8);
    }
  }
  else {
    *pcVar5 = '\0';
    sVar3 = strlen(pcVar5 + 1);
    iVar2 = (int)sVar3;
    iVar1 = iVar2 + -1;
    if (pcVar5[iVar2] != ' ' && pcVar5[iVar2] != '\n') {
      iVar1 = iVar2;
    }
    iVar1 = FUN_001e27dc(pcVar5 + 1,(long)iVar1,&local_18);
    if (iVar1 < 0) {
      if (2 < _gnutls_log_level) {
        uVar8 = 0x9c;
        goto LAB_001e13f8;
      }
    }
    else {
      *(undefined8 *)(param_2 + 0x28) = local_18;
      *(int *)(param_2 + 0x30) = iVar1;
      pcVar6 = strrchr(pcVar6,0x3a);
      if (pcVar6 == (char *)0x0) {
        FUN_001e1210(param_2 + 0x28);
        if (2 < _gnutls_log_level) {
          uVar8 = 0xa7;
          goto LAB_001e13f8;
        }
      }
      else {
        *pcVar6 = '\0';
        sVar3 = strlen(pcVar6 + 1);
        iVar1 = FUN_001e27dc(pcVar6 + 1,(long)(int)sVar3,&local_18);
        if (-1 < iVar1) {
          *(undefined8 *)(param_2 + 0x38) = local_18;
          *(int *)(param_2 + 0x40) = iVar1;
          uVar9 = 0;
          goto LAB_001e1534;
        }
        if (2 < _gnutls_log_level) {
          _gnutls_log(3,"ASSERT: %s[%s]:%d\n","srp_passwd.c","parse_tpasswd_conf_values",0xb2);
        }
        FUN_001e1210(param_2 + 0x28);
      }
    }
  }
LAB_001e13ec:
  uVar9 = 0xffffffe1;
LAB_001e1534:
  gnutls_memset(local_28,0,sStack_20);
  free(local_28);
  fclose(__stream);
  return uVar9;
}


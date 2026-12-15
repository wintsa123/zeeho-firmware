// 功能：功能未能确认；可见对 _gnutls_log、fopen64 的调用。
// rea decompile_all
// name: FUN_001df580
// address: 0x1df580
// body: available
// range: 0x1df580-0x1df897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001df580(undefined8 param_1,char *param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  FILE *__stream;
  size_t sVar4;
  __ssize_t _Var5;
  char *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  char *local_20;
  size_t sStack_18;
  char *local_10;
  int local_8;
  
  local_20 = (char *)0x0;
  sStack_18 = 0;
  puVar3 = (undefined8 *)FUN_0014d620(param_1,4);
  if (puVar3 == (undefined8 *)0x0) {
    iVar1 = -0x20;
    if (_gnutls_log_level < 3) {
      return -0x20;
    }
    uVar8 = 0x79;
LAB_001df5d0:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","psk_passwd.c","_gnutls_psk_pwd_find_entry",uVar8);
    return iVar1;
  }
  if ((code *)puVar3[1] != (code *)0x0) {
    iVar1 = (*(code *)puVar3[1])(param_1,param_2,param_3);
    if (iVar1 == 1) {
      iVar1 = FUN_001df4c4(param_3);
      if (-1 < iVar1) {
        return 0;
      }
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar8 = 0x86;
      goto LAB_001df5d0;
    }
    if (-1 < iVar1) {
      return 0;
    }
    if (_gnutls_log_level < 3) {
      return -0x1f;
    }
    uVar8 = 0x8d;
LAB_001df688:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","psk_passwd.c","_gnutls_psk_pwd_find_entry",uVar8);
    return -0x1f;
  }
  if ((char *)*puVar3 == (char *)0x0) {
    if (_gnutls_log_level < 3) {
      return -0x1f;
    }
    uVar8 = 0x97;
    goto LAB_001df688;
  }
  __stream = fopen64((char *)*puVar3,"r");
  if (__stream == (FILE *)0x0) {
    if (_gnutls_log_level < 3) {
      return -0x1f;
    }
    uVar8 = 0x9f;
    goto LAB_001df688;
  }
  sVar4 = strlen(param_2);
  do {
    _Var5 = getline(&local_20,&sStack_18,__stream);
    pcVar6 = local_20;
    if (_Var5 < 1) {
      iVar1 = FUN_001df4c4(param_3);
      if (0 < iVar1) {
        iVar1 = 0;
      }
      goto LAB_001df808;
    }
    for (uVar7 = 0; ((uVar7 < sStack_18 && (local_20[uVar7] != '\0')) && (local_20[uVar7] != ':'));
        uVar7 = uVar7 + 1) {
    }
    if (uVar7 < (uint)sVar4) {
      uVar7 = (uint)sVar4;
    }
    iVar1 = strncmp(param_2,local_20,(ulong)uVar7);
  } while (iVar1 != 0);
  pcVar6 = strchr(pcVar6,0x3a);
  if (pcVar6 == (char *)0x0) {
    if (2 < _gnutls_log_level) {
      uVar8 = 0x33;
LAB_001df7a4:
      _gnutls_log(3,"ASSERT: %s[%s]:%d\n","psk_passwd.c","pwd_put_values",uVar8);
    }
  }
  else {
    *pcVar6 = '\0';
    sVar4 = strlen(pcVar6 + 1);
    iVar1 = (int)sVar4;
    local_8 = iVar1 + -1;
    if (pcVar6[iVar1] != ' ' && pcVar6[iVar1] != '\n') {
      local_8 = iVar1;
    }
    local_10 = pcVar6 + 1;
    iVar2 = gnutls_hex_decode2(&local_10,param_3);
    iVar1 = 0;
    if (-1 < iVar2) goto LAB_001df808;
    if (2 < _gnutls_log_level) {
      uVar8 = 0x47;
      goto LAB_001df7a4;
    }
  }
  iVar1 = -0x1f;
  if (2 < _gnutls_log_level) {
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","psk_passwd.c","_gnutls_psk_pwd_find_entry",0xaf);
  }
LAB_001df808:
  fclose(__stream);
  gnutls_memset(local_20,0,sStack_18);
  free(local_20);
  return iVar1;
}


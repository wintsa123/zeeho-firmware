// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_001765f4
// address: 0x1765f4
// body: available
// range: 0x1765f4-0x1767f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001765f4(int *param_1,long param_2)

{
  int iVar1;
  undefined8 uVar2;
  int *local_120;
  int local_118;
  undefined1 auStack_114 [256];
  undefined4 local_14;
  undefined8 local_10;
  undefined4 local_8;
  
  if (3 < _gnutls_log_level) {
    _gnutls_log(4,"HSK[%p]: parsing certificate request\n",param_1);
  }
  if (((char)param_1[0x1a4] == '\0') || (*param_1 == 1)) {
    if (**(char **)(param_2 + 8) != '\0') {
      iVar1 = -0x37;
      if (_gnutls_log_level < 3) {
        return -0x37;
      }
      uVar2 = 0x8c;
      goto LAB_00176670;
    }
    *(char **)(param_2 + 8) = *(char **)(param_2 + 8) + 1;
    *(long *)(param_2 + 0x18) = *(long *)(param_2 + 0x18) + -1;
  }
  else {
    iVar1 = FUN_0015e25c(param_2,&local_120);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar2 = 0x98;
      goto LAB_00176670;
    }
    (*(code *)gnutls_free)(*(undefined8 *)(param_1 + 0x1ce));
    param_1[0x1ce] = 0;
    param_1[0x1cf] = 0;
    iVar1 = FUN_0014df1c(param_1 + 0x1ce,local_120,local_118);
    if (iVar1 < 0) {
      if (_gnutls_log_level < 3) {
        return iVar1;
      }
      uVar2 = 0x9f;
      goto LAB_00176670;
    }
  }
  memset(&local_120,0,0x120);
  local_120 = param_1;
  iVar1 = FUN_00173bd4(&local_120,FUN_00176318,*(undefined8 *)(param_2 + 8),
                       *(undefined4 *)(param_2 + 0x18));
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar2 = 0xa7;
  }
  else if (local_118 == 0) {
    iVar1 = -0x3a;
    if (_gnutls_log_level < 3) {
      return -0x3a;
    }
    uVar2 = 0xad;
  }
  else {
    param_1[0x1da] = param_1[0x1da] | 4;
    iVar1 = FUN_001da3ec(param_1,local_10,local_8,auStack_114,local_14);
    if (-1 < iVar1) {
      return 0;
    }
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar2 = 0xb4;
  }
LAB_00176670:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","tls13/certificate_request.c",
              "_gnutls13_recv_certificate_request_int",uVar2);
  return iVar1;
}


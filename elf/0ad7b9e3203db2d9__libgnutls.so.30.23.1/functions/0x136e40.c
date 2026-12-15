// 功能：功能未能确认；可见对 _gnutls_log 的调用。
// rea decompile_all
// name: FUN_00136e40
// address: 0x136e40
// body: available
// range: 0x136e40-0x13700b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00136e40(int *param_1)

{
  int iVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong __n;
  undefined1 auStack_40 [64];
  
  if (param_1[0x512] == 0) {
    iVar1 = -0x3b;
    if (_gnutls_log_level < 3) {
      return -0x3b;
    }
    uVar3 = 0x138;
    goto LAB_00136e70;
  }
  iVar1 = FUN_00173b0c(param_1,"derived",7,0,0,param_1 + 0x502);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar3 = 0x13e;
    goto LAB_00136e70;
  }
  if (*param_1 == 2) {
    if ((((uint)param_1[0x1da] >> 0x11 & 1) == 0) ||
       ((((uint)param_1[0x1da] >> 0xe & 1) == 0 && ((char)param_1[0x6c] != '\0'))))
    goto LAB_00136f48;
  }
  else if ((*param_1 == 1) && (((uint)param_1[0x1da] >> 0x10 & 1) == 0)) {
LAB_00136f48:
    if ((param_1[0x1da] & 0x9000U) == 0x9000) {
      if (*(long *)(param_1 + 6) == 0) {
        iVar1 = -0x37;
        if (_gnutls_log_level < 3) {
          return -0x37;
        }
        uVar3 = 0x154;
      }
      else {
        __n = (ulong)*(uint *)(*(long *)(param_1 + 6) + 0x1c);
        pvVar2 = memset(auStack_40,0,__n);
        iVar1 = FUN_00173760(param_1,pvVar2,__n);
        if (-1 < iVar1) {
          return 0;
        }
        if (_gnutls_log_level < 3) {
          return iVar1;
        }
        uVar3 = 0x15b;
      }
      goto LAB_00136e70;
    }
  }
  if (param_1[0x61c] == 0) {
    iVar1 = -0x37;
    if (_gnutls_log_level < 3) {
      return -0x37;
    }
    uVar3 = 0x160;
  }
  else {
    iVar1 = FUN_00173760(param_1,*(undefined8 *)(param_1 + 0x61a),param_1[0x61c]);
    if (-1 < iVar1) {
      return 0;
    }
    if (_gnutls_log_level < 3) {
      return iVar1;
    }
    uVar3 = 0x164;
  }
LAB_00136e70:
  _gnutls_log(3,"ASSERT: %s[%s]:%d\n","handshake-tls13.c","generate_hs_traffic_keys",uVar3);
  return iVar1;
}


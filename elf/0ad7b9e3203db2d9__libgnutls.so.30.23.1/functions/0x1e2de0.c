// 功能：功能未能确认；可见对 _gnutls_log、gnutls_memset 的调用。
// rea decompile_all
// name: FUN_001e2de0
// address: 0x1e2de0
// body: available
// range: 0x1e2de0-0x1e2f93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6601b0210393697897a4b5ae23c5d050ae9c3d94ddacdd10712ef9886d1749df
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001e2de0(long param_1,long param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
  long local_1e8;
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined4 local_14c;
  undefined8 local_140;
  undefined4 local_138;
  
  FUN_00153b68(&local_1d8);
  local_1d8 = *(undefined8 *)(param_1 + 0x15e0);
  local_1d0 = *(undefined8 *)(param_1 + 0x15e8);
  local_140 = *(undefined8 *)(param_1 + 0x15f0);
  local_138 = *(undefined4 *)(param_1 + 0x15f8);
  local_14c = *(undefined4 *)(param_3 + 0x10);
  iVar1 = (*(code *)PTR_FUN_00282d10)
                    (*(undefined4 *)(param_3 + 0x14),&local_1e8,param_1 + 0x1408,&local_1d8,0);
  if (iVar1 < 0) {
    if (_gnutls_log_level < 3) goto LAB_001e2ea8;
    uVar2 = 0x6c;
LAB_001e2e88:
    _gnutls_log(3,"ASSERT: %s[%s]:%d\n","ecdhe.c","calc_ecdh_key",uVar2);
  }
  else {
    if (param_2 == 0) {
      *(long *)(param_1 + 0x1868) = local_1e8;
      *(ulong *)(param_1 + 0x1870) = CONCAT44(uStack_1dc,local_1e0);
    }
    else {
      iVar1 = FUN_001def48(param_1,param_2,&local_1e8);
      if (local_1e8 != 0) {
        gnutls_memset(local_1e8,0,local_1e0);
        (*(code *)gnutls_free)(local_1e8);
      }
      local_1e8 = 0;
      local_1e0 = 0;
      if (iVar1 < 0) {
        if (_gnutls_log_level < 3) goto LAB_001e2ea8;
        uVar2 = 0x7a;
        goto LAB_001e2e88;
      }
    }
    local_1e8 = 0;
    iVar1 = 0;
  }
LAB_001e2ea8:
  if (*(long *)(param_1 + 0x15e0) != 0) {
    (*(code *)PTR_FUN_00282d38)();
    *(undefined8 *)(param_1 + 0x15e0) = 0;
  }
  if (*(long *)(param_1 + 0x15e8) != 0) {
    (*(code *)PTR_FUN_00282d38)();
    *(undefined8 *)(param_1 + 0x15e8) = 0;
  }
  FUN_001e2da4(param_1 + 0x15f0);
  FUN_00153b74(param_1 + 0x1408);
  return iVar1;
}


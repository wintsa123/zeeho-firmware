// 功能：功能未能确认；可见对 CsrPmemFree、L2CA_FreeConfigPtrs 的调用。
// rea decompile_all
// name: FUN_004ddec0
// address: 0x4ddec0
// body: available
// range: 0x4ddec0-0x4ddfc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4ddf6c to 0x4dd450 FUN_004dd450 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004ddec0(long param_1)

{
  ushort uVar1;
  undefined8 uVar2;
  
  uVar1 = *(ushort *)(param_1 + 8);
  if ((uVar1 >> 10 & 1) != 0) {
    return 0;
  }
  uVar2 = 0;
  if ((uVar1 & 0xd4) == 0xd4) {
    *(ushort *)(param_1 + 8) = uVar1 & 0xf71f | 0x100;
    if (*(long *)(param_1 + 0x70) != 0) {
      CsrPmemFree(*(undefined8 *)(param_1 + 0x50));
      *(undefined8 *)(param_1 + 0x50) = 0;
      *(undefined2 *)(param_1 + 0x58) = 0;
      if (*(long *)(param_1 + 0x38) != 0) {
        L2CA_FreeConfigPtrs();
        CsrPmemFree(*(undefined8 *)(param_1 + 0x38));
        *(undefined8 *)(param_1 + 0x38) = 0;
      }
      *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_1 + 0x70);
      *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) & 0xfe1f;
      *(undefined2 *)(param_1 + 0x58) = *(undefined2 *)(param_1 + 0x78);
      *(undefined8 *)(param_1 + 0x70) = 0;
      *(undefined2 *)(param_1 + 0x78) = 0;
      uVar2 = FUN_004dd450(param_1);
      return uVar2;
    }
    FUN_004dc324(param_1,0,param_1 + 0x48);
    CsrPmemFree(*(undefined8 *)(param_1 + 0x50));
    *(undefined8 *)(param_1 + 0x50) = 0;
    *(undefined2 *)(param_1 + 0x58) = 0;
    if (*(long *)(param_1 + 0x38) == 0) {
      uVar2 = 1;
    }
    else {
      L2CA_FreeConfigPtrs();
      CsrPmemFree(*(undefined8 *)(param_1 + 0x38));
      *(undefined8 *)(param_1 + 0x38) = 0;
      uVar2 = 1;
    }
  }
  return uVar2;
}


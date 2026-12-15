// 功能：设置 top_row。
// rea decompile_all
// name: set_top_row
// address: 0x103bb4
// body: available
// range: 0x103bb4-0x103c87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d67d934c46c8b6d9bd58d29e8c0db3d9991f1121d42268ae6e0b07454cc8e6ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int set_top_row(long param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  piVar3 = __errno_location();
  if (param_1 != 0) {
    if ((*(ushort *)(param_1 + 0xb4) >> 1 & 1) != 0) {
      iVar2 = -5;
      goto LAB_00103be4;
    }
    if (*(long *)(param_1 + 0x50) == 0) {
      iVar2 = -0xb;
      goto LAB_00103be4;
    }
    if ((-1 < (int)param_2) &&
       ((int)param_2 <= (int)*(short *)(param_1 + 4) - (int)*(short *)(param_1 + 0xc))) {
      if ((int)*(short *)(param_1 + 0x68) != param_2) {
        if ((*(ushort *)(param_1 + 0xb4) >> 2 & 1) != 0) {
          _nc_Link_Items(param_1);
        }
        if ((*(uint *)(param_1 + 0xb0) >> 2 & 1) == 0) {
          uVar4 = -(ulong)(param_2 >> 0x1f) & 0xfffffff800000000 | (ulong)param_2 << 3;
        }
        else {
          uVar1 = (int)*(short *)(param_1 + 6) * param_2;
          uVar4 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
        }
        uVar5 = *(undefined8 *)(*(long *)(param_1 + 0x50) + uVar4);
        *(undefined2 *)(param_1 + 0x28) = 0;
        **(undefined1 **)(param_1 + 0x20) = 0;
        _nc_New_TopRow_and_CurrentItem(param_1,param_2,uVar5);
      }
      *piVar3 = 0;
      return 0;
    }
  }
  iVar2 = -2;
LAB_00103be4:
  *piVar3 = iVar2;
  return iVar2;
}


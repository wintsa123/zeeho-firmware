// 功能：设置 menu_opts。
// rea decompile_all
// name: set_menu_opts
// address: 0x10400c
// body: available
// range: 0x10400c-0x1040d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d67d934c46c8b6d9bd58d29e8c0db3d9991f1121d42268ae6e0b07454cc8e6ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 set_menu_opts(long param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  long lVar3;
  long *plVar4;
  
  uVar1 = param_2 & 0x7f;
  piVar2 = __errno_location();
  if (param_1 == 0) {
    _DAT_001162a8 = uVar1;
  }
  else {
    if ((*(ushort *)(param_1 + 0xb4) & 1) != 0) {
      *piVar2 = -3;
      return 0xfffffffd;
    }
    if (((((uVar1 ^ *(uint *)(param_1 + 0xb0)) >> 2 & 1) != 0) &&
        (*(long **)(param_1 + 0x50) != (long *)0x0)) &&
       (lVar3 = **(long **)(param_1 + 0x50), lVar3 != 0)) {
      *(long *)(param_1 + 0x60) = lVar3;
      *(undefined2 *)(param_1 + 0x68) = 0;
      set_menu_format(param_1,(long)*(short *)(param_1 + 8),(long)*(short *)(param_1 + 10));
    }
    *(uint *)(param_1 + 0xb0) = uVar1;
    if (((param_2 & 1) != 0) && (plVar4 = *(long **)(param_1 + 0x50), plVar4 != (long *)0x0)) {
      for (; *plVar4 != 0; plVar4 = plVar4 + 1) {
        *(undefined1 *)(*plVar4 + 0x3a) = 0;
      }
    }
    if ((param_2 >> 1 & 1) != 0) {
      _nc_Calculate_Item_Length_and_Width(param_1);
    }
  }
  *piVar2 = 0;
  return 0;
}


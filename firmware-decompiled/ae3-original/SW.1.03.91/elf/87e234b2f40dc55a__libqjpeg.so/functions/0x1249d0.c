// 功能：功能未能确认；可见将 0 写入 lVar4 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_001249d0
// address: 0x1249d0
// body: available
// range: 0x1249d0-0x124ac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001249d0(long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined8 param_5,int *param_6)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0x250);
  if (*(int *)(lVar4 + 0x28) == 0) {
    uVar3 = (**(code **)(*(long *)(param_1 + 8) + 0x38))
                      (param_1,*(undefined8 *)(lVar4 + 0x10),*(undefined4 *)(lVar4 + 0x24),
                       *(undefined4 *)(lVar4 + 0x20),1);
    *(undefined8 *)(lVar4 + 0x18) = uVar3;
  }
  uVar1 = *(uint *)(lVar4 + 0x28);
  (**(code **)(*(long *)(param_1 + 0x278) + 8))
            (param_1,param_2,param_3,param_4,*(undefined8 *)(lVar4 + 0x18),(uint *)(lVar4 + 0x28),
             *(undefined4 *)(lVar4 + 0x20));
  if (uVar1 < *(uint *)(lVar4 + 0x28)) {
    iVar2 = *(uint *)(lVar4 + 0x28) - uVar1;
    (**(code **)(*(long *)(param_1 + 0x288) + 8))
              (param_1,*(long *)(lVar4 + 0x18) + (ulong)uVar1 * 8,0,iVar2);
    *param_6 = *param_6 + iVar2;
  }
  if (*(uint *)(lVar4 + 0x20) <= *(uint *)(lVar4 + 0x28)) {
    *(uint *)(lVar4 + 0x24) = *(int *)(lVar4 + 0x24) + *(uint *)(lVar4 + 0x20);
    *(undefined4 *)(lVar4 + 0x28) = 0;
  }
  return;
}


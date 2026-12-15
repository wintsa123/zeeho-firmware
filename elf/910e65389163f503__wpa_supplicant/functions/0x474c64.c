// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x12 处的操作。
// rea decompile_all
// name: FUN_00474c64
// address: 0x474c64
// body: available
// range: 0x474c64-0x474d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00474c64(undefined4 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  code *pcVar3;
  
  param_1[0x40] = 1;
  FUN_004161dc(2,"EAP: EAP entering state METHOD_RESPONSE");
  *param_1 = 5;
  iVar1 = FUN_00494bd0(*(undefined8 *)(param_1 + 4),1);
  if (iVar1 != 0) {
    (**(code **)(*(long *)(param_1 + 0x3e) + 0x40))
              (param_1,*(undefined8 *)(param_1 + 0x48),*(undefined8 *)(param_1 + 4));
    iVar1 = (**(code **)(*(long *)(param_1 + 0x3e) + 0x48))(param_1,*(undefined8 *)(param_1 + 0x48))
    ;
    if (iVar1 == 0) {
      param_1[0x30] = 1;
    }
    else {
      FUN_00474b30(param_1,0,0);
      FUN_00415934(*(undefined8 *)(param_1 + 0x12),*(undefined8 *)(param_1 + 0x14));
      if (*(code **)(*(long *)(param_1 + 0x3e) + 0x50) == (code *)0x0) {
        *(undefined8 *)(param_1 + 0x12) = 0;
        *(undefined8 *)(param_1 + 0x14) = 0;
      }
      else {
        uVar2 = (**(code **)(*(long *)(param_1 + 0x3e) + 0x50))
                          (param_1,*(undefined8 *)(param_1 + 0x48),param_1 + 0x14);
        *(undefined8 *)(param_1 + 0x12) = uVar2;
      }
      free(*(void **)(param_1 + 0x16));
      pcVar3 = *(code **)(*(long *)(param_1 + 0x3e) + 0x80);
      *(undefined8 *)(param_1 + 0x16) = 0;
      if (pcVar3 != (code *)0x0) {
        uVar2 = (*pcVar3)(param_1,*(undefined8 *)(param_1 + 0x48),param_1 + 0x18);
        *(undefined8 *)(param_1 + 0x16) = uVar2;
        FUN_004162a8(2,"EAP: Session-Id",uVar2,*(undefined8 *)(param_1 + 0x18));
      }
      param_1[0x30] = 2;
    }
  }
  return;
}


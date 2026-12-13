// 功能：功能未能确认；函数体调用了 FUN_00105868。
// rea decompile_all
// name: FUN_00105a10
// address: 0x105a10
// body: available
// range: 0x105a10-0x105b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f1b0fe7b7800f1ecad2df02d924e4721a94119f96cf5f20b26f7292f400cf8dd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00105a10(long param_1,long param_2)

{
  ushort uVar1;
  short sVar2;
  uint uVar3;
  
  uVar1 = *(ushort *)(param_2 + 0x10);
  if (uVar1 == 3) {
    sVar2 = *(short *)(param_2 + 0x12);
    if (sVar2 == 1) {
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x14);
    }
    else if (sVar2 == 0) {
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x14);
    }
    else if (sVar2 == 0x18) {
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x14);
    }
    else if (sVar2 == 0x19) {
      *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x14);
    }
  }
  else if (uVar1 == 1) {
    sVar2 = *(short *)(param_2 + 0x12);
    if (sVar2 == 0x141) {
      uVar3 = 0;
      if (*(int *)(param_2 + 0x14) != 0) {
        uVar3 = 3;
      }
    }
    else {
      if (sVar2 == 0x14a) {
        *(bool *)(param_1 + 0x48) = *(int *)(param_2 + 0x14) != 0;
        goto LAB_00105a50;
      }
      if (sVar2 != 0x140) goto LAB_00105a50;
      uVar3 = (uint)(*(int *)(param_2 + 0x14) != 0);
    }
    *(uint *)(param_1 + 0x4c) = uVar3;
  }
  else if ((*(int *)(param_2 + 0x10) == 0) && (*(uint *)(param_1 + 8) != (uint)uVar1)) {
    FUN_00105868();
  }
LAB_00105a50:
  *(uint *)(param_1 + 8) = (uint)*(ushort *)(param_2 + 0x10);
  return;
}


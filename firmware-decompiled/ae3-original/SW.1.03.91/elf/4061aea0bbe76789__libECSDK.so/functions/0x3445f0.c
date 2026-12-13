// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0xd8 处的操作。
// rea decompile_all
// name: FUN_003445f0
// address: 0x3445f0
// body: available
// range: 0x3445f0-0x344773 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x344770 to 0x3250e8 FUN_003250e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003445f0(long param_1,int param_2,long param_3,byte param_4,int param_5)

{
  byte bVar1;
  undefined4 uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  
  lVar3 = *(long *)(param_1 + 0x10);
  if (((*(byte *)(lVar3 + 0x38f) & 1) == 0) && (*(int *)(lVar3 + 0x238) != 0x14)) {
    uVar2 = 0xffffffff;
    if (param_2 != -1) {
      uVar2 = *(undefined4 *)(lVar3 + (long)param_2 * 4 + 0x270);
    }
    *(undefined4 *)(lVar3 + 0x3e0) = uVar2;
    uVar2 = 0xffffffff;
    if (param_5 != -1) {
      uVar2 = *(undefined4 *)(lVar3 + (long)param_5 * 4 + 0x270);
    }
    *(undefined4 *)(lVar3 + 0x3e4) = uVar2;
  }
  else {
    if (param_2 == -1) {
      uVar2 = 0xffffffff;
      if (param_5 != -1) {
        uVar2 = *(undefined4 *)(lVar3 + (long)param_5 * 4 + 0x270);
      }
    }
    else {
      uVar2 = *(undefined4 *)(lVar3 + (long)param_2 * 4 + 0x270);
    }
    *(undefined4 *)(lVar3 + 0x3e0) = uVar2;
    *(undefined4 *)(lVar3 + 0x3e4) = uVar2;
  }
  bVar1 = *(byte *)(param_1 + 0x648);
  *(byte *)(param_1 + 0x648) = bVar1 & 0x7f | param_4 << 7;
  *(long *)(param_1 + 0xd8) = param_3;
  if ((param_4 & 1) == 0) {
    *(byte *)(param_1 + 0x648) = bVar1 & 0x7e | param_4 << 7;
    if (0 < param_3) {
      FUN_00334570(param_1,param_3);
    }
    if ((-1 < *(char *)(param_1 + 0x648)) && (*(char *)(param_1 + 0xeea) < '\0')) {
      return;
    }
  }
  if (param_2 != -1) {
    *(uint *)(param_1 + 0x1a8) = *(uint *)(param_1 + 0x1a8) | 1;
  }
  if (param_5 != -1) {
    if ((*(byte *)(param_1 + 0x15b5) & 1) != 0) {
      if (((*(uint *)(*(long *)(lVar3 + 0x3b0) + 0x80) & 3) != 0) &&
         (*(int *)(*(long *)(param_1 + 0x1d0) + 0x208) == 2)) {
        *(undefined4 *)(param_1 + 0x180) = 1;
        auVar4 = FUN_00332af0();
        *(undefined1 (*) [16])(param_1 + 0x170) = auVar4;
        FUN_003250e8(param_1,*(undefined8 *)(param_1 + 0xe88),0);
        return;
      }
      *(undefined4 *)(param_1 + 0x180) = 2;
    }
    *(uint *)(param_1 + 0x1a8) = *(uint *)(param_1 + 0x1a8) | 2;
  }
  return;
}


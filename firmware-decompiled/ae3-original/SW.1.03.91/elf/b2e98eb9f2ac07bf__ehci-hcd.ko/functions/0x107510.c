// 功能：功能未能确认；可见对 _mcount、dev_err 的调用。
// rea decompile_all
// name: FUN_00107510
// address: 0x107510
// body: available
// range: 0x107510-0x107603 inclusive
// range: 0x107608-0x107633 inclusive
// range: 0x107638-0x10769f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00107510(long param_1)

{
  long lVar1;
  long *plVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  long *plVar6;
  
  _mcount();
  uVar3 = *(uint *)(param_1 + 0xd8);
  *(byte *)(param_1 + 0xdc) = *(byte *)(param_1 + 0xdc) | 4;
  while (param_1 + 0x170 != *(long *)(param_1 + 0x170)) {
    plVar5 = *(long **)(param_1 + 0x170);
    plVar6 = plVar5 + -8;
    if ((1 < uVar3) && ((int)plVar5[8] == *(int *)(param_1 + 0x184))) break;
    lVar1 = *plVar5;
    plVar2 = (long *)plVar5[1];
    *(long **)(lVar1 + 8) = plVar2;
    *plVar2 = lVar1;
    *plVar5 = (long)plVar5;
    plVar5[1] = (long)plVar5;
    *(undefined1 *)((long)plVar5 + 0x44) = 3;
    *(undefined4 *)plVar5[-8] = 1;
    if (plVar5 + -5 != (long *)plVar5[-5]) {
      FUN_00104670(param_1,plVar6);
    }
    if ((plVar5 + -5 != (long *)plVar5[-5]) && (*(int *)(param_1 + 0xd8) == 2)) {
      iVar4 = FUN_00107360(param_1,plVar6);
      if (iVar4 == 0) {
        FUN_00100ce0(param_1,plVar6);
        FUN_001052a8(param_1,plVar6);
      }
      else {
        dev_err(*(undefined8 *)(param_1 + -0x228),"can\'t reschedule qh %p, err %d\n",plVar6,iVar4);
      }
    }
    iVar4 = *(int *)(param_1 + 0x198) + -1;
    *(int *)(param_1 + 400) = *(int *)(param_1 + 400) + -1;
    *(int *)(param_1 + 0x198) = iVar4;
    if (iVar4 == 0) {
      FUN_001051f8(param_1);
    }
  }
  if (param_1 + 0x170 != *(long *)(param_1 + 0x170)) {
    FUN_00101360(param_1,3,1);
    *(int *)(param_1 + 0x184) = *(int *)(param_1 + 0x184) + 1;
  }
  *(byte *)(param_1 + 0xdc) = *(byte *)(param_1 + 0xdc) & 0xfb;
  return;
}


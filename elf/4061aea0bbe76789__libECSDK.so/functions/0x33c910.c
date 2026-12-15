// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0033c910
// address: 0x33c910
// body: available
// range: 0x33c910-0x33ca33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0033c910(long param_1,int param_2,void *param_3,size_t param_4)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  int *piVar8;
  
  uVar3 = *(uint *)(param_1 + 0x1110);
  if (uVar3 == 0) {
LAB_0033c940:
    lVar5 = FUN_00328720(param_3,param_4);
    if (lVar5 == 0) {
      return 0x1b;
    }
    iVar4 = *(int *)(param_1 + 0x1110);
    lVar2 = param_1 + 0x10a8 + (ulong)uVar3 * 0x18;
    *(long *)(lVar2 + 0x70) = lVar5;
    *(size_t *)(lVar2 + 0x78) = param_4;
    *(int *)(lVar2 + 0x80) = param_2;
    *(int *)(param_1 + 0x1110) = iVar4 + 1;
  }
  else {
    if (param_2 == *(int *)(param_1 + 0x1128)) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0;
      piVar8 = (int *)(param_1 + 0x1140);
      do {
        uVar1 = (int)uVar6 + 1;
        uVar6 = (ulong)uVar1;
        if (uVar3 == uVar1) goto LAB_0033c940;
        iVar4 = *piVar8;
        piVar8 = piVar8 + 6;
      } while (iVar4 != param_2);
    }
    lVar5 = param_1 + 0x10a8 + uVar6 * 0x18;
    lVar2 = param_4 + *(long *)(lVar5 + 0x78);
    lVar7 = (*(code *)PTR_realloc_004f1840)(*(undefined8 *)(lVar5 + 0x70),lVar2);
    if (lVar7 == 0) {
      return 0x1b;
    }
    memcpy((void *)(lVar7 + *(long *)(lVar5 + 0x78)),param_3,param_4);
    *(long *)(lVar5 + 0x70) = lVar7;
    *(long *)(lVar5 + 0x78) = lVar2;
  }
  *(uint *)(param_1 + 0x1a8) = *(uint *)(param_1 + 0x1a8) | 0x10;
  return 0;
}


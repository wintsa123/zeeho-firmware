// 功能：功能未能确认；通过 lVar6 + 0xc0 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00114174
// address: 0x114174
// body: available
// range: 0x114174-0x114257 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00114174(long *param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  void *__ptr;
  long lVar6;
  ulong uVar7;
  long lVar8;
  
  lVar6 = *param_1;
  lVar3 = param_1[1];
  lVar5 = param_1[2];
  iVar2 = *(int *)((long)param_1 + 0x14);
  uVar4 = *(uint *)(param_1 + 3);
  uVar7 = (ulong)uVar4;
  (**(code **)(lVar6 + 0xc0))(lVar6,(int)lVar5,iVar2,uVar7,lVar3,param_2);
  lVar8 = *(long *)(lVar6 + 0x58);
  if ((lVar8 != 0) &&
     (__ptr = malloc(-(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | uVar7 << 2),
     __ptr != (void *)0x0)) {
    (**(code **)(lVar8 + 0xc0))
              (lVar8,(int)lVar5 - *(int *)(lVar6 + 0x60),iVar2 - *(int *)(lVar6 + 100),uVar7,__ptr,
               param_2);
    for (lVar6 = 0; (int)lVar6 < (int)uVar4; lVar6 = lVar6 + 1) {
      uVar1 = *(uint *)(lVar3 + lVar6 * 4) & 0xffffff;
      *(uint *)(lVar3 + lVar6 * 4) = uVar1;
      *(uint *)(lVar3 + lVar6 * 4) = *(uint *)((long)__ptr + lVar6 * 4) & 0xff000000 | uVar1;
    }
    free(__ptr);
  }
  return param_1[1];
}


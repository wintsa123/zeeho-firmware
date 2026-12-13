// 功能：功能未能确认；函数体调用了 FUN_001306f8、FUN_0011888c。
// rea decompile_all
// name: FUN_00130804
// address: 0x130804
// body: available
// range: 0x130804-0x13098b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00130804(undefined8 *param_1,ulong param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  int local_4;
  
  if (0x8000 < param_4) {
    param_4 = 0x8000;
  }
  uVar8 = param_1[3];
  if (((param_2 & 1) == 0) || (*(int *)((long)param_1 + 0xc) == 0)) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + 1;
  }
  if (*(int *)(param_1[4] + 0x5c) == 0) {
    uVar7 = *(undefined4 *)(param_1 + 1);
    iVar6 = *(int *)((long)param_1 + 0xc) + -1;
  }
  else if (*(int *)(param_1[4] + 0x5c) == 2) {
    uVar7 = 0;
    iVar6 = *(int *)(param_1 + 1);
  }
  else {
    uVar7 = 0;
    iVar6 = 0;
  }
  uVar2 = FUN_001306f8(uVar8,0,param_3,param_4,&local_4);
  uVar9 = (ulong)uVar2;
  if (uVar2 == 0) {
    if (local_4 == 0) {
      uVar9 = FUN_0011888c(*param_1,uVar7,iVar6,0,param_3,param_4);
      param_1[2] = param_1[2] ^ uVar9;
    }
    lVar5 = 0;
    do {
      do {
        if (*(int *)(param_1[4] + 0x30) <= (int)lVar5) {
          return 0;
        }
        iVar3 = FUN_00118820(param_3,param_4,
                             *(undefined4 *)(*(long *)(param_1[4] + 0x38) + lVar5 * 4));
        iVar1 = (int)lVar5 + 1;
        lVar5 = lVar5 + 1;
      } while (iVar3 == 0);
      uVar9 = FUN_001306f8(uVar8,iVar1,param_3,iVar3,&local_4);
      uVar9 = uVar9 & 0xffffffff;
      if (local_4 == 0) {
        uVar4 = FUN_0011888c(*param_1,uVar7,iVar6,iVar1,param_3,iVar3);
        param_1[2] = param_1[2] ^ uVar4;
      }
    } while ((int)uVar9 == 0);
    uVar9 = uVar9 & 0xffffffff;
  }
  return uVar9;
}


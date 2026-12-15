// 功能：功能未能确认；可见将 3 写入 param_2 偏移 0xe 处的操作。
// rea decompile_all
// name: FUN_0037bc80
// address: 0x37bc80
// body: available
// range: 0x37bc80-0x37bdc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0037bc80(long *param_1,int *param_2,ulong param_3,int *param_4,int *param_5,uint param_6)

{
  long lVar1;
  long lVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar6 = -(ulong)(param_6 >> 0x1f) & 0xfffffff800000000 | (ulong)param_6 << 3;
  lVar5 = *(long *)(*param_1 + 8);
  uVar7 = -(param_3 >> 0x1f & 1) & 0xfffffff800000000 | (param_3 & 0xffffffff) << 3;
  lVar1 = lVar5 + uVar7;
  lVar2 = lVar5 + uVar6;
  cVar3 = FUN_0037a668(lVar1,param_4,param_5,lVar2);
  if (cVar3 == '\0') {
    *(undefined1 *)(param_2 + 0xe) = 3;
    lVar4 = *param_1;
    param_2[2] = (int)param_3;
    param_2[3] = *(int *)(lVar4 + 4);
    param_2[4] = *(int *)(lVar4 + 4) + 1;
    param_2[5] = param_6;
    *param_2 = *(int *)(lVar5 + uVar7) + *param_4 + *param_5 + *(int *)(lVar5 + uVar6) >> 2;
    param_2[1] = *(int *)(lVar1 + 4) + param_4[1] + param_5[1] + *(int *)(lVar2 + 4) >> 2;
    FUN_0037d388(lVar4,param_4);
    FUN_0037d388(*param_1,param_5);
  }
  else {
    param_2[2] = (int)param_3;
    param_2[3] = param_6;
    *(undefined1 *)(param_2 + 0xe) = 1;
    *param_2 = *(int *)(lVar5 + uVar7) + *(int *)(lVar5 + uVar6) >> 1;
    param_2[1] = *(int *)(lVar1 + 4) + *(int *)(lVar2 + 4) >> 1;
  }
  return cVar3 == '\0';
}


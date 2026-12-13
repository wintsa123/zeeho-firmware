// 功能：功能未能确认；函数体调用了 FUN_0042cd20、FUN_0042c2d4。
// rea decompile_all
// name: FUN_0042c3dc
// address: 0x42c3dc
// body: available
// range: 0x42c3dc-0x42c64f inclusive
// range: 0x42c694-0x42c6bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042c3dc(double param_1,double param_2,double param_3,long param_4,int param_5,int param_6,
                 code *param_7)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  undefined1 auStack_a8 [8];
  float local_a0;
  float fStack_9c;
  undefined4 local_98;
  float local_90;
  float fStack_8c;
  undefined4 local_88;
  float local_80;
  float local_7c;
  undefined4 local_78;
  float local_70;
  float local_6c;
  undefined4 local_68;
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [24];
  undefined1 auStack_18 [24];
  
  dVar3 = (param_1 - param_3 * (double)(param_5 + -1)) / (double)param_5;
  dVar4 = (param_2 - param_3 * (double)(param_6 + -1)) / (double)param_6;
  for (iVar1 = 0; iVar1 < param_5; iVar1 = iVar1 + 1) {
    for (iVar2 = 0; iVar2 < param_6; iVar2 = iVar2 + 1) {
      local_98 = 0;
      local_88 = 0;
      local_78 = 0;
      local_68 = 0;
      local_a0 = (float)((double)iVar1 * (param_3 + dVar3) - param_1 * 0.5);
      fStack_9c = (float)(param_2 * 0.5 - (double)iVar2 * (param_3 + dVar4));
      fStack_8c = (float)((double)fStack_9c - dVar4);
      local_80 = (float)((double)local_a0 + dVar3);
      local_90 = local_a0;
      local_7c = fStack_9c;
      local_70 = local_80;
      local_6c = fStack_8c;
      if (param_7 == (code *)0x0) {
        FUN_0042cd20(auStack_60,(long)*(int *)(param_4 + 0x30),auStack_18);
                    /* try { // try from 0042c4f0 to 0042c4f3 has its CatchHandler @ 0042c68c */
        FUN_0042cd20(auStack_48,(long)*(int *)(param_4 + 0x30),auStack_18);
                    /* try { // try from 0042c500 to 0042c503 has its CatchHandler @ 0042c684 */
        FUN_0042cd20(auStack_30,(long)*(int *)(param_4 + 0x30),auStack_18);
                    /* try { // try from 0042c510 to 0042c513 has its CatchHandler @ 0042c67c */
        FUN_0042cd20(auStack_18,(long)*(int *)(param_4 + 0x30),auStack_a8);
                    /* try { // try from 0042c524 to 0042c5f3 has its CatchHandler @ 0042c650 */
        FUN_0042c2d4(param_4,0,&local_a0,auStack_60);
        FUN_0042c2d4(param_4,0,&local_80,auStack_48);
        FUN_0042c2d4(param_4,0,&local_90,auStack_30);
        FUN_0042c2d4(param_4,0,&local_70,auStack_18);
        FUN_0042c190(param_4);
        FUN_0042d180(*(long *)(param_4 + 0x40) + -0x18,auStack_60);
        FUN_0042c190(param_4);
        FUN_0042d180(*(long *)(param_4 + 0x40) + -0x18,auStack_30);
        FUN_0042c190(param_4);
        FUN_0042d180(*(long *)(param_4 + 0x40) + -0x18,auStack_48);
        FUN_0042c190(param_4);
        FUN_0042d180(*(long *)(param_4 + 0x40) + -0x18,auStack_30);
        FUN_0042c190(param_4);
        FUN_0042d180(*(long *)(param_4 + 0x40) + -0x18,auStack_18);
        FUN_0042c190(param_4);
        FUN_0042d180(*(long *)(param_4 + 0x40) + -0x18,auStack_48);
        FUN_004192f8(auStack_18);
        FUN_004192f8(auStack_30);
        FUN_004192f8(auStack_48);
        FUN_004192f8(auStack_60);
      }
      else {
        (*param_7)(param_4,iVar1,iVar2,param_5,param_6,&local_a0,&local_90,&local_80,&local_70);
      }
    }
  }
  return;
}


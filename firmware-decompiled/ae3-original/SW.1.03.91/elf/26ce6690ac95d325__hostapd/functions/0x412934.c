// 功能：功能未能确认；可见将 param_3 写入 lVar5 偏移 300 处的操作。
// rea decompile_all
// name: FUN_00412934
// address: 0x412934
// body: available
// range: 0x412934-0x412b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00412934(long *param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6,
                 int param_7)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined1 uVar6;
  undefined1 local_2;
  undefined1 local_1;
  
  uVar3 = *(undefined4 *)(param_1[1] + 0x180);
  local_2 = 0;
  local_1 = 0;
  uVar4 = FUN_00468b30(param_5);
  FUN_00428a48(param_1,0,1,2,
               "driver had channel switch: freq=%d, ht=%d, vht_ch=0x%x, offset=%d, width=%d (%s), cf1=%d, cf2=%d"
               ,param_2,param_3,uVar3,param_4,param_5,uVar4,param_6,param_7);
  *(int *)(*param_1 + 0x8b0) = param_2;
  iVar2 = FUN_00462724(param_1,param_2);
  if (iVar2 == 0) {
    FUN_00428a48(param_1,0,1,4,"driver switched to bad channel!");
    return;
  }
  if (param_5 - 3U < 3) {
    uVar6 = (&DAT_0047111e)[param_5 - 3U];
  }
  else {
    uVar6 = 0;
  }
  if (**(int **)(*param_1 + 0x890) == 2) {
    if (5000 < param_6) {
      local_2 = (undefined1)((param_6 - 5000U) / 5);
    }
    if (5000 < param_7) {
      local_1 = (undefined1)((param_7 - 5000U) / 5);
    }
  }
  else {
    FUN_0042a9b8(param_6,&local_2);
    FUN_0042a9b8(param_7,&local_1);
  }
  lVar5 = param_1[1];
  *(char *)(lVar5 + 0x25) = (char)iVar2;
  *(int *)(lVar5 + 300) = param_3;
  if (param_3 != 0) {
    uVar1 = *(uint *)(lVar5 + 0x180);
    if (uVar1 == 0) goto LAB_00412ac8;
    if ((uVar1 & 1) != 0) {
      *(undefined4 *)(lVar5 + 0x144) = 1;
      goto LAB_00412ac8;
    }
    if ((uVar1 >> 1 & 1) == 0) goto LAB_00412ac8;
  }
  *(undefined4 *)(lVar5 + 0x144) = 0;
LAB_00412ac8:
  *(undefined1 *)(lVar5 + 0x14d) = local_2;
  *(undefined1 *)(lVar5 + 0x14c) = uVar6;
  *(undefined1 *)(lVar5 + 0x14e) = local_1;
  *(undefined4 *)(lVar5 + 0x130) = param_4;
  *(undefined4 *)(lVar5 + 0x180) = 0;
  uVar3 = FUN_0042ada8(param_2,*(undefined8 *)(*param_1 + 0x880),*(undefined2 *)(*param_1 + 0x888));
  if ((*(int *)((long)param_1 + 0xb44) == 0) || (*(int *)((long)param_1 + 0xb14) != param_2)) {
    if (((uint)*(undefined8 *)(*param_1 + 0x858) >> 2 & 1) == 0) {
      return;
    }
  }
  else {
    FUN_0040ffc0(param_1);
    FUN_00424388(param_1);
  }
  FUN_00428244(param_1[0x129],3,"AP-CSA-FINISHED freq=%d dfs=%d",param_2,uVar3);
  return;
}


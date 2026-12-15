// 功能：功能未能确认；可见返回表达式 lVar6 != lVar10。
// rea decompile_all
// name: FUN_0038ac3c
// address: 0x38ac3c
// body: available
// range: 0x38ac3c-0x38ae5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0038ac3c(undefined8 param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];
  long local_8;
  
  lVar10 = *param_2;
  uVar1 = *(uint *)(lVar10 + 8);
  uVar2 = *(uint *)(lVar10 + 0xc);
  if (uVar2 == uVar1) {
    return true;
  }
  uVar5 = -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3;
  FUN_00200494(auStack_38,param_1);
  uVar8 = -(ulong)(uVar2 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar2 << 3;
  lVar7 = lVar10 + 0x10 + uVar5;
  FUN_00200494(auStack_30,auStack_38);
  lVar10 = lVar10 + 0x10 + uVar8;
  FUN_00200494(auStack_28,auStack_30);
  FUN_00200494(auStack_20,auStack_28);
  FUN_00200494(&local_8,auStack_20);
  FUN_00200494(auStack_18,&local_8);
  FUN_001fdc70(&local_8);
  FUN_00200494(auStack_10,auStack_18);
  for (lVar9 = (long)((int)((long)(uVar8 - uVar5) >> 3) >> 2); lVar6 = lVar7, 0 < lVar9;
      lVar9 = lVar9 + -1) {
    local_8 = lVar7;
    cVar3 = FUN_0038ab44(auStack_10,&local_8);
    if (cVar3 != '\0') goto LAB_0038adc4;
    local_8 = lVar7 + 8;
    cVar3 = FUN_0038ab44(auStack_10,&local_8);
    lVar6 = lVar7 + 8;
    if (cVar3 != '\0') goto LAB_0038adc4;
    local_8 = lVar7 + 0x10;
    cVar3 = FUN_0038ab44(auStack_10,&local_8);
    lVar6 = lVar7 + 0x10;
    if (cVar3 != '\0') goto LAB_0038adc4;
    lVar6 = lVar7 + 0x18;
    lVar7 = lVar7 + 0x20;
    local_8 = lVar6;
    cVar3 = FUN_0038ab44(auStack_10,&local_8);
    if (cVar3 != '\0') goto LAB_0038adc4;
  }
  iVar4 = (int)(lVar10 - lVar7 >> 3);
  if (iVar4 == 2) {
LAB_0038ae38:
    local_8 = lVar7;
    cVar3 = FUN_0038ab44(auStack_10,&local_8);
    lVar6 = lVar7;
    if (cVar3 != '\0') goto LAB_0038adc4;
    lVar7 = lVar7 + 8;
LAB_0038ada8:
    local_8 = lVar7;
    cVar3 = FUN_0038ab44(auStack_10,&local_8);
    lVar6 = lVar7;
    if (cVar3 != '\0') goto LAB_0038adc4;
  }
  else {
    if (iVar4 == 3) {
      local_8 = lVar7;
      cVar3 = FUN_0038ab44(auStack_10,&local_8);
      if (cVar3 != '\0') goto LAB_0038adc4;
      lVar7 = lVar7 + 8;
      goto LAB_0038ae38;
    }
    if (iVar4 == 1) goto LAB_0038ada8;
  }
  lVar6 = lVar10;
LAB_0038adc4:
  FUN_001fdc70(auStack_10);
  FUN_001fdc70(auStack_18);
  FUN_001fdc70(auStack_20);
  FUN_001fdc70(auStack_28);
  FUN_001fdc70(auStack_30);
  FUN_001fdc70(auStack_38);
  return lVar6 != lVar10;
}


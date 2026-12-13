// 功能：功能未能确认；函数体调用了 FUN_004b44e4、FUN_00401240。
// rea decompile_all
// name: FUN_004b6294
// address: 0x4b6294
// body: available
// range: 0x4b6294-0x4b649b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_004b6294(char *param_1,undefined8 param_2,uint param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  char *pcVar10;
  long *plVar11;
  char *pcVar12;
  undefined8 local_48;
  long *local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  pcVar10 = param_1;
  while (cVar1 = *pcVar10, cVar1 != '\0') {
    if (cVar1 == '{') {
      pcVar4 = (char *)FUN_004b44e4(pcVar10);
      if (pcVar4 == (char *)0x0) break;
      if (*pcVar4 != '}') {
        pcVar5 = pcVar4;
        goto LAB_004b630c;
      }
      pcVar10 = pcVar4 + 1;
    }
    else {
      if ((cVar1 == '\\') && (pcVar10[1] != '\0')) {
        pcVar10 = pcVar10 + 1;
      }
      pcVar10 = pcVar10 + 1;
    }
  }
  goto LAB_004b63b4;
  while (pcVar5 = (char *)FUN_004b44e4(), pcVar5 != (char *)0x0) {
LAB_004b630c:
    if (*pcVar5 == '}') {
      lVar9 = FUN_00401240(pcVar5 + 1);
      FUN_00401240(param_1);
      uVar6 = FUN_004a593c();
      pcVar2 = pcVar10;
      while( true ) {
        pcVar12 = pcVar4;
        uVar7 = FUN_0043b060(uVar6,param_1,(long)pcVar10 - (long)param_1);
        uVar7 = FUN_0043b060(uVar7,pcVar2 + 1,(long)pcVar12 - (long)(pcVar2 + 1));
        FUN_00401d00(uVar7,pcVar5 + 1,lVar9 + 1);
        param_3 = FUN_004b6294(uVar6,param_2,param_3);
        if (*pcVar12 == '}') break;
        pcVar4 = (char *)FUN_004b44e4(pcVar12);
        pcVar2 = pcVar12;
      }
      FUN_00437fd0(uVar6);
      goto LAB_004b6480;
    }
  }
LAB_004b63b4:
  local_48 = 0;
  local_40 = (long *)0x0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  iVar3 = FUN_00447228(param_1,0,0,&local_48);
  if (iVar3 != 0) {
    if (iVar3 == 3) {
      FUN_00446b00(&local_48);
      FUN_004b54a8(param_1);
      FUN_004b60d4(param_2,param_1);
      uVar8 = FUN_004b5d64(param_2,param_3);
      return uVar8;
    }
    if (iVar3 == 1) {
      iVar3 = FUN_004a58f0();
    }
    FUN_004a50f4("glob error %d on \'%s\'",iVar3,param_1);
  }
  if (local_40 != (long *)0x0) {
    lVar9 = *local_40;
    plVar11 = local_40;
    while (lVar9 != 0) {
      FUN_004b60d4(param_2,*plVar11);
      param_3 = FUN_004b5d64(param_2,param_3);
      plVar11 = plVar11 + 1;
      lVar9 = *plVar11;
    }
  }
  FUN_00446b00(&local_48);
LAB_004b6480:
  return (ulong)param_3;
}


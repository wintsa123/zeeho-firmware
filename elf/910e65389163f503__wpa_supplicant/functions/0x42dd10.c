// 功能：功能未能确认；可见对 memset 的调用。
// rea decompile_all
// name: FUN_0042dd10
// address: 0x42dd10
// body: available
// range: 0x42dd10-0x42df5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0042dd10(long param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  undefined8 uVar7;
  char *pcVar8;
  long lVar9;
  undefined1 uStack_282;
  undefined1 local_281;
  undefined1 local_280 [8];
  int local_278;
  undefined4 local_270;
  int iStack_26c;
  undefined4 local_268;
  int iStack_264;
  int local_260;
  undefined4 local_25c;
  undefined1 auStack_190 [8];
  int local_188;
  
  lVar9 = *(long *)(param_1 + 0x118);
  uVar1 = *(undefined4 *)(lVar9 + 0x350);
  if (-1 < (int)*(undefined8 *)(param_1 + 0x3b0)) {
    pcVar8 = "CSA is not enabled";
LAB_0042dd44:
    FUN_0041654c(param_1,2,pcVar8);
    return 0xffffffff;
  }
  iVar3 = FUN_0042d3fc(param_1,auStack_190,0,0,0,0,0,0);
  if (iVar3 != 0) {
    pcVar8 = "P2P CSA: Failed to select new frequency for GO";
    goto LAB_0042dd44;
  }
  if (*(int *)(lVar9 + 0x350) == local_188) {
    FUN_0041654c(param_1,2,"P2P CSA: Selected same frequency - not moving GO");
    return 0;
  }
  lVar6 = FUN_0046490c();
  if (lVar6 == 0) {
    pcVar8 = "P2P CSA: Failed to allocate default config";
    goto LAB_0042dd44;
  }
  *(int *)(lVar9 + 0x350) = local_188;
  iVar3 = FUN_0045e2c0(param_1,lVar9,lVar6);
  if (iVar3 == 0) {
    if (*(int *)(lVar6 + 0x3c) != **(int **)(*(long *)(param_1 + 0xb28) + 0x890)) {
      pcVar8 = "P2P CSA: CSA to a different band is not supported";
      goto LAB_0042de10;
    }
    memset(local_280,0,0xf0);
    iStack_26c = *(int *)(lVar6 + 0x130);
    local_270 = *(undefined4 *)(lVar6 + 300);
    local_25c = 0x28;
    if (iStack_26c == 0) {
      local_25c = 0x14;
    }
    local_280[0] = 7;
    local_278 = local_188;
    if (*(int *)(lVar6 + 0x144) == 0) {
LAB_0042df44:
      uVar5 = FUN_0045f92c(param_1,local_280);
      goto LAB_0042de20;
    }
    uVar7 = FUN_00492ee4(local_188,iStack_26c,*(undefined1 *)(lVar6 + 0x14c),&local_281,&uStack_282)
    ;
    if ((int)uVar7 != 5) {
      if (*(char *)(lVar6 + 0x14d) == '\0') {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_004931b4(0,local_281);
      }
      iVar4 = 0;
      if (*(char *)(lVar6 + 0x14e) != '\0') {
        iVar4 = FUN_004931b4(0,local_281);
      }
      if ((iVar3 >= 0 && iVar4 < 0) != iVar3 < 0) {
        pcVar8 = "P2P CSA: Selected invalid VHT center freqs";
        goto LAB_0042de10;
      }
      local_268 = *(undefined4 *)(lVar6 + 0x144);
      cVar2 = *(char *)(lVar6 + 0x14c);
      iStack_264 = iVar3;
      local_260 = iVar4;
      if (cVar2 == '\x02') {
        local_25c = 0xa0;
      }
      else if ((cVar2 == '\x03') || (cVar2 == '\x01')) {
        local_25c = 0x50;
      }
      goto LAB_0042df44;
    }
    FUN_004161dc(uVar7,"P2P CSA: Bad freq");
  }
  else {
    pcVar8 = "P2P CSA: Failed to create new GO config";
LAB_0042de10:
    FUN_0041654c(param_1,2,pcVar8);
  }
  uVar5 = 0xffffffff;
LAB_0042de20:
  *(undefined4 *)(lVar9 + 0x350) = uVar1;
  FUN_00465164(lVar6);
  return uVar5;
}


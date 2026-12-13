// 功能：功能未能确认；可见对 QListData::insert 的调用。
// rea decompile_all
// name: FUN_001159cc
// address: 0x1159cc
// body: available
// range: 0x1159cc-0x115ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f4cd98a385b87abd402a3d26acd85a16cdfa47921ac9657e6eea5951cb345bb6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001159cc(long param_1,int param_2,long param_3)

{
  char cVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  code *pcVar8;
  
  if (param_3 == 0) {
    return;
  }
  lVar4 = param_1 + 0x50;
  plVar2 = (long *)FUN_00113304(lVar4);
  plVar3 = (long *)FUN_00113318(lVar4);
  for (lVar7 = (long)plVar3 - (long)plVar2 >> 5; 0 < lVar7; lVar7 = lVar7 + -1) {
    if (param_3 == *plVar2) goto LAB_00115a34;
    if (param_3 == plVar2[1]) {
      plVar2 = plVar2 + 1;
      goto LAB_00115a34;
    }
    if (param_3 == plVar2[2]) {
      plVar2 = plVar2 + 2;
      goto LAB_00115a34;
    }
    if (param_3 == plVar2[3]) {
      plVar2 = plVar2 + 3;
      goto LAB_00115a34;
    }
    plVar2 = plVar2 + 4;
  }
  lVar7 = (long)plVar3 - (long)plVar2 >> 3;
  if (lVar7 == 2) {
LAB_00115b6c:
    if (param_3 != *plVar2) {
      plVar2 = plVar2 + 1;
LAB_00115aa4:
      if (param_3 != *plVar2) goto LAB_00115ab0;
    }
  }
  else if (lVar7 == 3) {
    if (param_3 != *plVar2) {
      plVar2 = plVar2 + 1;
      goto LAB_00115b6c;
    }
  }
  else {
    if (lVar7 == 1) goto LAB_00115aa4;
    plVar2 = plVar3;
  }
LAB_00115a34:
  if (plVar3 != plVar2) {
    return;
  }
LAB_00115ab0:
  cVar1 = FUN_001132e4(*(undefined8 *)(param_1 + 0x50));
  if (cVar1 == '\0') {
    plVar2 = (long *)QListData::insert((int)lVar4);
  }
  else {
    plVar2 = (long *)FUN_00116340(lVar4,param_2,1);
  }
  *plVar2 = param_3;
  FUN_00116400(param_1 + 0x48);
  FUN_00117414(param_3,param_1);
  if ((*(long *)(param_1 + 0x80) != 0) && (lVar7 = FUN_00117820(param_3), lVar7 != 0)) {
    lVar4 = FUN_00116294(lVar4,param_2 + 1);
    plVar2 = *(long **)(param_1 + 0x80);
    pcVar8 = *(code **)(*plVar2 + 0x60);
    uVar5 = FUN_00117404(param_3);
    if (lVar4 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_00117820(lVar4);
    }
    (*pcVar8)(plVar2,uVar5,uVar6);
  }
  FUN_00115360(param_1);
  FUN_0011c770(param_1);
  return;
}


// 功能：QPdfEnginePrivate：添加 ConstantAlphaObject。
// rea decompile_all
// name: QPdfEnginePrivate::addConstantAlphaObject
// address: 0x354670
// body: available
// range: 0x354670-0x354843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEnginePrivate::addConstantAlphaObject(int, int) */

int __thiscall
QPdfEnginePrivate::addConstantAlphaObject(QPdfEnginePrivate *this,int param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  long *plVar4;
  int *piVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 *local_28;
  int local_20;
  int iStack_1c;
  int local_18;
  int iStack_14;
  
  if (param_1 == 0xff && param_2 == 0xff) {
    return 0;
  }
  local_18 = param_1;
  iStack_14 = param_2;
  if (*(int *)(*(long *)(this + 800) + 0x14) != 0) {
    plVar4 = (long *)FUN_00357888(this + 800,&local_18,0);
    if (*plVar4 != *(long *)(this + 800)) {
      iVar1 = *(int *)(*plVar4 + 0x14);
      goto LAB_003546c0;
    }
  }
  iVar1 = 0;
LAB_003546c0:
  if (iVar1 == 0) {
    iVar1 = addXrefEntry(this,-1,true);
    local_28 = &QArrayData::shared_null;
    FUN_00352658(&local_18,&local_28,0);
    FUN_0035145c(&local_18,"<<\n/ca ");
    uVar2 = FUN_003514a4((double)param_1 / 255.0);
    FUN_0035141c(uVar2,10);
    FUN_0035145c(&local_18,&DAT_00439ad9);
    uVar2 = FUN_003514a4((double)param_2 / 255.0);
    FUN_0035145c(uVar2,&DAT_00439ade);
    xprintf((char *)this,"%s\nendobj\n",(long)local_28 + local_28[2]);
    local_20 = param_1;
    iStack_1c = param_2;
    FUN_003578c4(this + 800,&local_20);
    FUN_0034ec0c(&local_18);
    FUN_002016dc(&local_28);
  }
  lVar7 = *(long *)(this + 0xa8);
  lVar6 = *(long *)(lVar7 + 0x20);
  if (0 < *(int *)(lVar6 + 4)) {
    lVar8 = *(long *)(lVar6 + 0x10);
    piVar5 = (int *)(lVar6 + lVar8 + -4);
    piVar3 = (int *)FUN_0034e8a0(lVar6);
    do {
      piVar5 = piVar5 + 1;
      if (piVar3 == piVar5) goto LAB_003547e4;
    } while (iVar1 != *piVar5);
    if (-1 < (int)((long)piVar5 - (lVar6 + lVar8) >> 2)) {
      return iVar1;
    }
  }
LAB_003547e4:
  local_18 = iVar1;
  FUN_00244b64(lVar7 + 0x20);
  return iVar1;
}


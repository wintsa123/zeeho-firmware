// 功能：QPdfEnginePrivate：写入 Header。
// rea decompile_all
// name: QPdfEnginePrivate::writeHeader
// address: 0x35520c
// body: available
// range: 0x35520c-0x3554a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QPdfEnginePrivate::writeHeader() */

void __thiscall QPdfEnginePrivate::writeHeader(QPdfEnginePrivate *this)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long *plVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined *puVar9;
  undefined8 *local_20;
  undefined1 auStack_18 [24];
  
  addXrefEntry(this,0,false);
  if (((DAT_004a30b8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_004a30b8), iVar2 != 0)) {
    FUN_003580dc(&DAT_004a30c0,&DAT_004839d8,3);
    __cxa_guard_release(&DAT_004a30b8);
    __cxa_atexit(FUN_00356dd8,&DAT_004a30c0,&PTR_LOOP_004988d8);
  }
  lVar1 = DAT_004a30c0;
  if (*(int *)(DAT_004a30c0 + 0x14) != 0) {
    if (*(int *)(DAT_004a30c0 + 0x20) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(uint *)(DAT_004a30c0 + 0x24) ^ *(uint *)(this + 0x290);
    }
    plVar6 = (long *)FUN_0035808c(&DAT_004a30c0,this + 0x290,uVar8);
    if (lVar1 != *plVar6) {
      puVar9 = *(undefined **)(*plVar6 + 0x10);
      goto LAB_003552cc;
    }
  }
  puVar9 = &DAT_00439d38;
LAB_003552cc:
  xprintf((char *)this,"%%PDF-%s\n",puVar9);
  xprintf((char *)this,&DAT_00439d46);
  writeInfo(this);
  if (*(int *)(this + 0x290) == 1) {
    uVar3 = writeXmpMetaData(this);
    uVar4 = writeOutputIntent(this);
  }
  else {
    uVar4 = 0xffffffff;
    uVar3 = 0xffffffff;
  }
  uVar5 = addXrefEntry(this,-1,true);
  *(undefined4 *)(this + 0x300) = uVar5;
  *(int *)(this + 0x2fc) = *(int *)(this + 0xa4);
  *(int *)(this + 0xa4) = *(int *)(this + 0xa4) + 1;
  local_20 = &QArrayData::shared_null;
  FUN_00352658(auStack_18,&local_20,0);
  uVar7 = FUN_0035145c(auStack_18,"<<\n");
  uVar7 = FUN_0035145c(uVar7,"/Type /Catalog\n");
  uVar7 = FUN_0035145c(uVar7,"/Pages ");
  uVar7 = FUN_003514dc(uVar7,*(undefined4 *)(this + 0x2fc));
  FUN_0035145c(uVar7,"0 R\n");
  if (*(int *)(this + 0x290) == 1) {
    uVar7 = FUN_0035145c(auStack_18,"/OutputIntents [");
    uVar7 = FUN_003514dc(uVar7,uVar4);
    FUN_0035145c(uVar7,"0 R]\n");
    uVar7 = FUN_0035145c(auStack_18,"/Metadata ");
    uVar7 = FUN_003514dc(uVar7,uVar3);
    FUN_0035145c(uVar7,"0 R\n");
  }
  uVar7 = FUN_0035145c(auStack_18,&DAT_00439b9f);
  FUN_0035145c(uVar7,"endobj\n");
  FUN_00356e84(this,&local_20);
  FUN_0034ec0c(auStack_18);
  FUN_002016dc(&local_20);
  uVar3 = addXrefEntry(this,-1,true);
  *(undefined4 *)(this + 0x308) = uVar3;
  xprintf((char *)this,
          "<<\n/Type /ExtGState\n/SA true\n/SM 0.02\n/ca 1.0\n/CA 1.0\n/AIS false\n/SMask /None>>\nendobj\n"
         );
  uVar3 = addXrefEntry(this,-1,true);
  *(undefined4 *)(this + 0x30c) = uVar3;
  xprintf((char *)this,"[/Pattern /DeviceRGB]\nendobj\n");
  return;
}


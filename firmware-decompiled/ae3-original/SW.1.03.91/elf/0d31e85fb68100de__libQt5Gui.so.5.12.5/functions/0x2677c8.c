// 功能：功能未能确认；可见对 QByteArray::QByteArray、QIODevice::readLine 的调用。
// rea decompile_all
// name: FUN_002677c8
// address: 0x2677c8
// body: available
// range: 0x2677c8-0x267973 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_002677c8(char *param_1,long param_2,undefined8 param_3)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  long lVar6;
  long lVar7;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  long local_10;
  undefined8 *local_8;
  
  if (param_2 == 0) {
    return 1;
  }
  QByteArray::QByteArray((QByteArray *)&local_10,200,'\0');
  local_14 = 0;
  local_8 = &QArrayData::shared_null;
  if (param_1 == (char *)0x0) {
LAB_00267910:
    cVar1 = FUN_0026689c(param_1,param_2,&local_14,&local_8,&local_24,&uStack_20,&local_1c,
                         &uStack_18);
    if (cVar1 != '\0') {
      uVar2 = FUN_00266c68(param_1,param_2,&local_14,&local_8,local_24,uStack_20,local_1c,uStack_18,
                           param_3);
      goto LAB_00267844;
    }
  }
  else {
    lVar5 = FUN_0021e5f0((QByteArray *)&local_10);
    uVar3 = QIODevice::readLine(param_1,lVar5);
    if (-1 < (int)uVar3) {
      if (((DAT_0049e028 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_0049e028), iVar4 != 0)) {
        FUN_00268318(&DAT_0049e030,"/* XPM");
        __cxa_guard_release(&DAT_0049e028);
      }
      iVar4 = QStaticByteArrayMatcherBase::indexOfIn
                        (&DAT_0049e030,0x49e130,&DAT_00000006,
                         (int)local_10 + (int)*(undefined8 *)(local_10 + 0x10),
                         *(int *)(local_10 + 4));
      if (iVar4 == 0) goto LAB_00267910;
      lVar6 = (long)(int)uVar3 + -1;
      lVar7 = lVar6 - (ulong)uVar3;
      for (; lVar6 != lVar7; lVar6 = lVar6 + -1) {
        QIODevice::ungetChar((char)param_1);
      }
    }
  }
  uVar2 = 0;
LAB_00267844:
  FUN_002016dc(&local_8);
  FUN_002016dc((QByteArray *)&local_10);
  return uVar2;
}


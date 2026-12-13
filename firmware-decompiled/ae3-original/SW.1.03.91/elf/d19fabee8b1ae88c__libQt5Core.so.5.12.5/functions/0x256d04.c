// 功能：功能未能确认；可见对 QFileInfo、QFileInfo::QFileInfo 的调用。
// rea decompile_all
// name: FUN_00256d04
// address: 0x256d04
// body: available
// range: 0x256d04-0x256fab inclusive
// range: 0x257010-0x257033 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00256d04(long *param_1)

{
  long *plVar1;
  uint uVar2;
  char cVar3;
  QFileInfoPrivate *pQVar4;
  long lVar5;
  uint uVar6;
  undefined8 uVar7;
  long *plVar8;
  void *pvVar9;
  QFileInfo aQStack_60 [8];
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [24];
  long local_38 [7];
  
  if (*param_1 != 0) {
    plVar1 = param_1 + 7;
    while (*(int *)(*plVar1 + 4) != 0) {
      while( true ) {
        FUN_00257e28(plVar1);
        FUN_00257e28(plVar1);
        lVar5 = *plVar1;
        plVar8 = *(long **)(lVar5 + *(long *)(lVar5 + 0x10) + -8 + (long)*(int *)(lVar5 + 4) * 8);
        cVar3 = (**(code **)(*plVar8 + 0x18))(plVar8);
        if (cVar3 == '\0') break;
        (**(code **)(*plVar8 + 0x10))((QFileInfo *)local_38,plVar8);
        FUN_00198570((QFileInfo *)local_38);
        (**(code **)(*plVar8 + 0x20))(auStack_50,plVar8);
                    /* try { // try from 00256dc0 to 00256dc3 has its CatchHandler @ 00256fc8 */
        (**(code **)(*plVar8 + 0x28))((QFileInfo *)local_38,plVar8);
                    /* try { // try from 00256dd0 to 00256dd3 has its CatchHandler @ 00256fac */
        cVar3 = FUN_002580a4(param_1,auStack_50,(QFileInfo *)local_38);
        QFileInfo::~QFileInfo((QFileInfo *)local_38);
        FUN_00198570(auStack_50);
        if (cVar3 != '\0') {
          return;
        }
      }
      FUN_00257e28(plVar1);
      uVar2 = *(int *)(*plVar1 + 4) - 1;
      uVar6 = *(uint *)(*plVar1 + 8) & 0x7fffffff;
      if ((int)uVar6 < (int)uVar2) {
        uVar7 = 8;
        uVar6 = uVar2;
      }
      else {
        uVar7 = 0;
      }
      FUN_00257c8c(plVar1,uVar2,uVar6,uVar7);
      (**(code **)(*plVar8 + 8))(plVar8);
    }
LAB_00256f78:
    QFileInfo::operator=((QFileInfo *)(param_1 + 9),(QFileInfo *)(param_1 + 10));
    QFileInfo::QFileInfo((QFileInfo *)local_38);
    lVar5 = param_1[10];
    param_1[10] = local_38[0];
    local_38[0] = lVar5;
    QFileInfo::~QFileInfo((QFileInfo *)local_38);
    return;
  }
  FUN_00277df4(auStack_50);
  local_38[0] = 0;
  local_38[1] = 0xffffffffffffffff;
  do {
    do {
      plVar1 = param_1 + 8;
      if (*(int *)(param_1[8] + 4) == 0) {
        FUN_00254adc(auStack_50);
        goto LAB_00256f78;
      }
      while( true ) {
        FUN_00258034(plVar1);
                    /* try { // try from 00256e54 to 00256e8f has its CatchHandler @ 00257008 */
        FUN_00258034(plVar1);
        lVar5 = *plVar1;
        pvVar9 = *(void **)(lVar5 + *(long *)(lVar5 + 0x10) + -8 + (long)*(int *)(lVar5 + 4) * 8);
        cVar3 = FUN_00295768(pvVar9,auStack_50,local_38);
        if (cVar3 == '\0') break;
        pQVar4 = operator_new(0xe8);
                    /* try { // try from 00256e9c to 00256e9f has its CatchHandler @ 00256fd0 */
        FUN_00257630(pQVar4,auStack_50,local_38);
                    /* try { // try from 00256ea8 to 00256eab has its CatchHandler @ 00257008 */
        QFileInfo::QFileInfo(aQStack_60,pQVar4);
                    /* try { // try from 00256eb4 to 00256eb7 has its CatchHandler @ 00257000 */
        FUN_00278230(auStack_58,auStack_50);
                    /* try { // try from 00256ec4 to 00256ec7 has its CatchHandler @ 00256fe8 */
        cVar3 = FUN_002580a4(param_1,auStack_58,aQStack_60);
        FUN_00198570(auStack_58);
        if (cVar3 != '\0') {
          QFileInfo::~QFileInfo(aQStack_60);
          FUN_00254adc(auStack_50);
          return;
        }
        local_38[0] = 0;
        local_38[1] = 0xffffffffffffffff;
        QFileInfo::~QFileInfo(aQStack_60);
      }
                    /* try { // try from 00256f00 to 00256f6b has its CatchHandler @ 00257008 */
      FUN_00258034(plVar1);
      uVar2 = *(int *)(param_1[8] + 4) - 1;
      uVar6 = *(uint *)(param_1[8] + 8) & 0x7fffffff;
      if ((int)uVar6 < (int)uVar2) {
        uVar7 = 8;
        uVar6 = uVar2;
      }
      else {
        uVar7 = 0;
      }
      FUN_00257e98(plVar1,uVar2,uVar6,uVar7);
    } while (pvVar9 == (void *)0x0);
    FUN_0029573c(pvVar9);
    operator_delete(pvVar9);
  } while( true );
}


// 功能：功能未能确认；可见对 QByteArray::split、QTime::QTime 的调用。
// rea decompile_all
// name: FUN_0021df18
// address: 0x21df18
// body: available
// range: 0x21df18-0x21e433 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0021df18(undefined8 *param_1,char param_2,int param_3,int param_4,long param_5)

{
  undefined4 *puVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  QString *pQVar6;
  undefined4 local_b0 [2];
  undefined4 local_a8 [2];
  long local_a0;
  long local_98;
  undefined8 local_90;
  long local_88;
  undefined8 local_80;
  QDateTime aQStack_78 [8];
  undefined4 local_70 [2];
  ulong local_68;
  undefined4 *local_60;
  int local_58;
  undefined4 *local_50;
  int local_48;
  undefined4 *local_40;
  long local_38;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 *local_20;
  long local_18;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  *param_1 = &QArrayData::shared_null;
                    /* try { // try from 0021df60 to 0021df63 has its CatchHandler @ 0021e4e0 */
  QByteArray::split(param_2);
  local_60 = &QArrayData::shared_null;
  local_48 = -0x80000000;
  local_50 = local_60;
  plVar3 = (long *)FUN_0019a460(&local_a0,0);
  lVar4 = *plVar3;
  local_68 = lVar4 + *(long *)(lVar4 + 0x10);
                    /* try { // try from 0021dfc8 to 0021dfcb has its CatchHandler @ 0021e4d8 */
  FUN_0021d4ec((QString *)&local_40,(QTime *)&local_68,
               lVar4 + (long)*(int *)(lVar4 + 4) + *(long *)(lVar4 + 0x10));
  puVar1 = local_40;
  local_40 = local_60;
  local_60 = puVar1;
  local_58 = (int)local_38;
  FUN_00198570((QString *)&local_40);
  if (local_58 == -0x80000000) {
    local_58 = 0;
  }
  else {
    lVar4 = *plVar3;
    if (local_68 < (ulong)(lVar4 + (long)*(int *)(lVar4 + 4) + *(long *)(lVar4 + 0x10))) {
                    /* try { // try from 0021e07c to 0021e11b has its CatchHandler @ 0021e4d8 */
      FUN_0021d4ec(&local_20,(QTime *)&local_68);
      puVar1 = local_20;
      local_20 = local_50;
      local_50 = puVar1;
      local_48 = (int)local_18;
      FUN_00198570(&local_20);
      if (local_48 == -0x80000000) {
        local_48 = local_58 + 0xe10;
      }
    }
  }
  if (*(int *)(local_a0 + 0xc) - *(int *)(local_a0 + 8) == 1) {
    local_8 = 0;
    local_20 = &QArrayData::shared_null;
    local_10 = local_58;
    local_c = local_58;
    local_18 = param_5;
    QString::operator=((QString *)&local_20,(QString *)&local_60);
                    /* try { // try from 0021e048 to 0021e04b has its CatchHandler @ 0021e434 */
    FUN_0021c504(param_1,(QString *)&local_20);
    FUN_00198570((QString *)&local_20);
  }
  else {
    cVar2 = FUN_0019a460(&local_a0,1);
    QByteArray::split(cVar2);
    puVar5 = (undefined8 *)FUN_0019a460(&local_98,0);
    local_90 = *puVar5;
    FUN_001945ac();
    local_b0[0] = 0xffffffff;
    if (*(int *)(local_98 + 0xc) - *(int *)(local_98 + 8) < 2) {
      QTime::QTime((QTime *)local_70,2,0,0,0);
    }
    else {
      FUN_0019a460(&local_98,1);
                    /* try { // try from 0021e168 to 0021e1ab has its CatchHandler @ 0021e4d0 */
      local_70[0] = FUN_0021d360();
    }
    local_b0[0] = local_70[0];
    cVar2 = FUN_0019a460(&local_a0,2);
    QByteArray::split(cVar2);
    puVar5 = (undefined8 *)FUN_0019a460(&local_88,0);
    local_80 = *puVar5;
    FUN_001945ac();
    local_a8[0] = 0xffffffff;
    if (*(int *)(local_88 + 0xc) - *(int *)(local_88 + 8) < 2) {
      QTime::QTime((QTime *)&local_68,2,0,0,0);
      local_a8[0] = (undefined4)local_68;
    }
    else {
      FUN_0019a460(&local_88,1);
                    /* try { // try from 0021e1f8 to 0021e217 has its CatchHandler @ 0021e4c8 */
      local_a8[0] = FUN_0021d360();
    }
    if (param_3 < -0x116bc370) {
      param_3 = -0x116bc370;
    }
    if (0x116bd2d2 < param_3) {
      param_3 = 0x116bd2d2;
    }
    if (param_4 < -0x116bc370) {
      param_4 = -0x116bc370;
    }
    if (0x116bd2d2 < param_4) {
      param_4 = 0x116bd2d2;
    }
    for (; param_3 <= param_4; param_3 = param_3 + 1) {
      local_40 = &QArrayData::shared_null;
                    /* try { // try from 0021e284 to 0021e29f has its CatchHandler @ 0021e4c0 */
      local_20 = (undefined4 *)FUN_0021d900(&local_90,param_3);
      QDateTime::QDateTime(aQStack_78,(QString *)&local_20,local_b0,1);
                    /* try { // try from 0021e2a4 to 0021e2a7 has its CatchHandler @ 0021e4b8 */
      local_38 = QDateTime::toMSecsSinceEpoch(aQStack_78);
      local_2c = local_58;
      local_38 = local_38 - local_58 * 1000;
      local_30 = local_48;
      local_28 = local_48 - local_58;
      QString::operator=((QString *)&local_40,(QString *)&local_50);
      local_20 = &QArrayData::shared_null;
                    /* try { // try from 0021e2f0 to 0021e30f has its CatchHandler @ 0021e4b0 */
      local_68 = FUN_0021d900(&local_80,param_3);
      QDateTime::QDateTime((QDateTime *)local_70,(QTime *)&local_68,local_a8,1);
                    /* try { // try from 0021e314 to 0021e40b has its CatchHandler @ 0021e468 */
      local_18 = QDateTime::toMSecsSinceEpoch((QDateTime *)local_70);
      local_8 = 0;
      local_18 = local_18 - local_48 * 1000;
      local_10 = local_58;
      local_c = local_58;
      QString::operator=((QString *)&local_20,(QString *)&local_60);
      if (param_3 == 0x116bd2d2) {
        if (local_38 < 0) {
          if (0 < local_18) goto LAB_0021e384;
        }
        else {
          if (-1 < local_18) goto LAB_0021e3dc;
          if (local_38 == 0) goto LAB_0021e3b4;
LAB_0021e36c:
          pQVar6 = (QString *)&local_40;
LAB_0021e370:
          FUN_0021c504(param_1,pQVar6);
        }
      }
      else {
        if (0x7b1 < param_3) {
LAB_0021e3dc:
          cVar2 = QDateTime::operator<(aQStack_78,(QDateTime *)local_70);
          if (cVar2 == '\0') {
            FUN_0021c504(param_1,(QString *)&local_20);
            goto LAB_0021e36c;
          }
          FUN_0021c504(param_1,(QString *)&local_40);
LAB_0021e384:
          pQVar6 = (QString *)&local_20;
          goto LAB_0021e370;
        }
        if ((param_3 != -0x116bc370) || (local_18 != -0x8000000000000000)) goto LAB_0021e384;
      }
LAB_0021e3b4:
      QDateTime::~QDateTime((QDateTime *)local_70);
      FUN_00198570((QString *)&local_20);
      QDateTime::~QDateTime(aQStack_78);
      FUN_00198570((QString *)&local_40);
    }
    FUN_00198484(&local_80);
    FUN_00219bb8(&local_88);
    FUN_00198484(&local_90);
    FUN_00219bb8(&local_98);
  }
  FUN_00198570((QString *)&local_50);
  FUN_00198570((QString *)&local_60);
  FUN_00219bb8(&local_a0);
  return param_1;
}


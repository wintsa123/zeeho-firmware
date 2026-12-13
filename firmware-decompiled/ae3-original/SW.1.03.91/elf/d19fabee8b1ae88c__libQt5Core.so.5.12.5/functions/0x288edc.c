// 功能：功能未能确认；可见对 QVariant::type、QVariant::toByteArray 的调用。
// rea decompile_all
// name: FUN_00288edc
// address: 0x288edc
// body: available
// range: 0x288edc-0x28935b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QString * FUN_00288edc(QString *param_1,QVariant *param_2)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 **ppuVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
  undefined4 uVar13;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 *local_70;
  undefined4 *local_68;
  undefined4 *local_60;
  undefined4 *local_58;
  undefined4 *local_50 [2];
  undefined8 local_40;
  long local_38;
  undefined8 local_30;
  QString *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined4 local_8;
  
  *(undefined4 **)param_1 = &QArrayData::shared_null;
                    /* try { // try from 00288f08 to 00288fa3 has its CatchHandler @ 00289394 */
  uVar3 = QVariant::type(param_2);
  if (uVar3 == 0xc) {
    ppuVar5 = &local_58;
    QVariant::toByteArray();
    FUN_0019e71c(local_50,"@ByteArray(");
    local_38 = (long)local_58 + *(long *)(local_58 + 4);
    local_28 = (QString *)&local_40;
    local_60 = (undefined4 *)CONCAT71(local_60._1_7_,0x29);
    local_20 = &local_30;
    local_18 = &local_60;
    local_40 = CONCAT44(local_40._4_4_,local_58[1]);
    local_30 = local_50;
                    /* try { // try from 00288ffc to 00288fff has its CatchHandler @ 0028935c */
    FUN_0028e538(&local_80,&local_20);
    uVar6 = *(undefined8 *)param_1;
    *(undefined8 *)param_1 = local_80;
    local_80 = uVar6;
    FUN_00198570(&local_80);
LAB_0028901c:
    FUN_00198484(ppuVar5);
  }
  else {
    if (uVar3 < 0xd) {
      if (uVar3 < 7) {
        if (uVar3 == 0) {
          FUN_0019e71c(&local_20,"@Invalid()");
          QString::operator=(param_1,local_20,local_18);
          return param_1;
        }
      }
      else {
        bVar1 = uVar3 == 10;
LAB_00288f3c:
        if (!bVar1) {
LAB_00288f58:
          iVar4 = QVariant::type(param_2);
          if (iVar4 == 0x10) {
            pcVar12 = "@DateTime(";
            uVar13 = 0x11;
          }
          else {
            pcVar12 = "@Variant(";
            uVar13 = 7;
          }
          ppuVar5 = &local_60;
          local_60 = &QArrayData::shared_null;
                    /* try { // try from 002892b4 to 002892b7 has its CatchHandler @ 0028938c */
          QDataStream::QDataStream((QDataStream *)&local_20,ppuVar5,2);
          local_8 = uVar13;
                    /* try { // try from 002892d8 to 002892db has its CatchHandler @ 00289378 */
          operator<<((QDataStream *)&local_20,param_2);
          QDataStream::~QDataStream((QDataStream *)&local_20);
          FUN_0019e71c(local_50,pcVar12);
          local_38 = (long)local_60 + *(long *)(local_60 + 4);
          local_28 = (QString *)&local_40;
          local_68 = (undefined4 *)CONCAT71(local_68._1_7_,0x29);
          local_20 = &local_30;
          local_18 = &local_68;
          local_40 = CONCAT44(local_40._4_4_,local_60[1]);
          local_30 = local_50;
                    /* try { // try from 00289338 to 0028933b has its CatchHandler @ 0028938c */
          FUN_0028e538(&local_58,(QDataStream *)&local_20);
          puVar7 = *(undefined4 **)param_1;
          *(undefined4 **)param_1 = local_58;
          local_58 = puVar7;
          FUN_00198570(&local_58);
          goto LAB_0028901c;
        }
      }
      QVariant::toString();
      uVar6 = *(undefined8 *)param_1;
      *(undefined8 *)param_1 = local_78;
      local_78 = uVar6;
      FUN_00198570(&local_78);
                    /* try { // try from 0028904c to 00289253 has its CatchHandler @ 00289394 */
      iVar4 = QString::indexOf(param_1,0,0,1);
      if (iVar4 == -1) {
        cVar2 = QString::startsWith(param_1,0x40,1);
        if (cVar2 == '\0') {
          return param_1;
        }
        QString::insert(param_1,0,0x40);
        return param_1;
      }
      FUN_0019e71c(&local_40,"@String(");
      local_50[0] = (undefined4 *)CONCAT71(local_50[0]._1_7_,0x29);
      local_20 = &local_30;
      ppuVar5 = &local_70;
      local_18 = local_50;
      local_30 = (undefined4 **)&local_40;
      local_28 = param_1;
      FUN_0022f9c4(ppuVar5,&local_20);
      puVar7 = *(undefined4 **)param_1;
      *(undefined4 **)param_1 = local_70;
      local_70 = puVar7;
    }
    else if (uVar3 == 0x15) {
      iVar4 = QVariant::userType(param_2);
      if (iVar4 == 0x15) {
        piVar8 = (int *)QVariant::constData(param_2);
        iVar4 = *piVar8;
        iVar9 = piVar8[1];
      }
      else {
        local_40 = 0xffffffffffffffff;
        cVar2 = QVariant::convert(param_2,0x15,&local_40);
        if (cVar2 == '\0') {
          iVar9 = -1;
          iVar4 = -1;
        }
        else {
          iVar4 = (int)local_40;
          iVar9 = local_40._4_4_;
        }
      }
      ppuVar5 = &local_60;
      QString::asprintf("@Size(%d %d)",iVar4,iVar9);
      puVar7 = *(undefined4 **)param_1;
      *(undefined4 **)param_1 = local_60;
      local_60 = puVar7;
    }
    else if (uVar3 < 0x16) {
      if (uVar3 != 0x13) goto LAB_00288f58;
      iVar4 = QVariant::userType(param_2);
      if (iVar4 == 0x13) {
        piVar8 = (int *)QVariant::constData(param_2);
        iVar4 = *piVar8;
        iVar9 = piVar8[1];
        iVar10 = piVar8[2];
        iVar11 = piVar8[3];
      }
      else {
        local_20 = (undefined8 *)0x0;
        local_18 = (undefined4 **)0xffffffffffffffff;
        cVar2 = QVariant::convert(param_2,0x13,&local_20);
        if (cVar2 == '\0') {
          iVar11 = -1;
          iVar9 = 0;
          iVar10 = -1;
          iVar4 = 0;
        }
        else {
          iVar4 = (int)local_20;
          iVar9 = local_20._4_4_;
          iVar10 = (int)local_18;
          iVar11 = local_18._4_4_;
        }
      }
      ppuVar5 = &local_68;
      QString::asprintf("@Rect(%d %d %d %d)",iVar4,iVar9,(iVar10 - iVar4) + 1,(iVar11 - iVar9) + 1);
      puVar7 = *(undefined4 **)param_1;
      *(undefined4 **)param_1 = local_68;
      local_68 = puVar7;
    }
    else {
      if (uVar3 != 0x19) {
        bVar1 = uVar3 == 0x4b;
        goto LAB_00288f3c;
      }
      iVar4 = QVariant::userType(param_2);
      if (iVar4 == 0x19) {
        piVar8 = (int *)QVariant::constData(param_2);
        iVar4 = *piVar8;
        iVar9 = piVar8[1];
      }
      else {
        local_30 = (undefined4 **)0x0;
        cVar2 = QVariant::convert(param_2,0x19,&local_30);
        if (cVar2 == '\0') {
          iVar9 = 0;
          iVar4 = 0;
        }
        else {
          iVar4 = (int)local_30;
          iVar9 = local_30._4_4_;
        }
      }
      ppuVar5 = local_50;
      QString::asprintf("@Point(%d %d)",iVar4,iVar9);
      puVar7 = *(undefined4 **)param_1;
      *(undefined4 **)param_1 = local_50[0];
      local_50[0] = puVar7;
    }
    FUN_00198570(ppuVar5);
  }
  return param_1;
}


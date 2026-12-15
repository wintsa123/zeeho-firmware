// 功能：功能未能确认；可见对 QMetaObject::className、objectName 的调用。
// rea decompile_all
// name: QObject::dumpObjectInfo
// address: 0x2e305c
// body: available
// range: 0x2e305c-0x2e30d7 inclusive
// range: 0x2e30ec-0x2e30ff inclusive
// range: 0x2e3110-0x2e3353 inclusive
// range: 0x2e3364-0x2e3507 inclusive
// range: 0x2e3520-0x2e352f inclusive
// range: 0x2e3540-0x2e357f inclusive
// range: 0x2e3594-0x2e3603 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QObject::dumpObjectInfo() const */

void __thiscall QObject::dumpObjectInfo(QObject *this)

{
  bool bVar1;
  undefined *puVar2;
  QMetaObject *pQVar3;
  undefined8 uVar4;
  char *pcVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  undefined1 auVar10 [16];
  char *local_80;
  undefined1 auStack_68 [8];
  long local_60;
  undefined1 auStack_58 [8];
  undefined *local_50;
  long local_48;
  undefined1 local_40 [16];
  undefined1 local_30 [16];
  undefined1 local_20 [16];
  undefined8 local_10;
  char *local_8;
  
  local_20._0_8_ = 2;
  local_20._8_8_ = 0;
  local_8 = "default";
  local_10 = 0;
  pQVar3 = (QMetaObject *)(*(code *)**(undefined8 **)this)();
  uVar4 = QMetaObject::className(pQVar3);
  objectName();
  bVar1 = *(int *)(local_48 + 4) == 0;
  if (bVar1) {
    pcVar5 = "unnamed";
  }
  else {
                    /* try { // try from 002e30d0 to 002e30d3 has its CatchHandler @ 002e30d8 */
    objectName();
                    /* try { // try from 002e30f8 to 002e30fb has its CatchHandler @ 002e3100 */
    FUN_00198520(local_30,local_40);
                    /* try { // try from 002e3114 to 002e3117 has its CatchHandler @ 002e3618 */
    pcVar5 = (char *)FUN_001aed88(local_30);
  }
                    /* try { // try from 002e3134 to 002e3137 has its CatchHandler @ 002e3604 */
  QMessageLogger::debug(local_20,"OBJECT %s::%s",uVar4,pcVar5);
  if (!bVar1) {
    FUN_00198484(local_30);
    FUN_00198570(local_40);
  }
  FUN_00198570(&local_48);
  lVar9 = *(long *)(this + 8);
  FUN_0019d4a4(auStack_68,&DAT_00506850 + (((ulong)this & 0xffffffff) % 0x418 & 0xfffffffffffffff8))
  ;
  local_20._0_8_ = 2;
  local_20._8_8_ = 0;
  local_10 = 0;
  local_8 = "default";
                    /* try { // try from 002e31c0 to 002e3237 has its CatchHandler @ 002e366c */
  QMessageLogger::debug(local_20,"  SIGNALS OUT");
  if (*(long *)(lVar9 + 0x40) == 0) {
    local_20._0_8_ = 2;
    local_20._8_8_ = 0;
    local_10 = 0;
    local_8 = "default";
                    /* try { // try from 002e3404 to 002e342b has its CatchHandler @ 002e366c */
    QMessageLogger::debug(local_20,"        <None>");
  }
  else {
    for (lVar8 = 0; (int)lVar8 < *(int *)(**(long **)(lVar9 + 0x40) + 4); lVar8 = lVar8 + 1) {
      pQVar3 = (QMetaObject *)(*(code *)**(undefined8 **)this)(this);
      auVar10 = QMetaObjectPrivate::signal(pQVar3,(int)lVar8);
      local_20._0_8_ = 2;
      local_20._8_8_ = 0;
      local_10 = 0;
      local_8 = "default";
      local_40 = auVar10;
      QMetaMethod::methodSignature();
                    /* try { // try from 002e3250 to 002e3253 has its CatchHandler @ 002e3620 */
      QMessageLogger::debug
                (local_20,"        signal: %s",local_30._0_8_ + *(long *)(local_30._0_8_ + 0x10));
      FUN_00198484(local_30);
      for (lVar6 = *(long *)(**(long **)(lVar9 + 0x40) + lVar8 * 0x10 +
                            *(long *)(**(long **)(lVar9 + 0x40) + 0x10)); lVar6 != 0;
          lVar6 = *(long *)(lVar6 + 0x18)) {
        if (*(undefined8 **)(lVar6 + 8) == (undefined8 *)0x0) {
          pcVar5 = "          <Disconnected receiver>";
LAB_002e32a8:
          local_8 = "default";
          local_10 = 0;
          local_20._8_8_ = 0;
          local_20._0_8_ = 2;
                    /* try { // try from 002e32ac to 002e332b has its CatchHandler @ 002e366c */
          QMessageLogger::debug(local_20,pcVar5);
        }
        else {
          if ((*(byte *)(lVar6 + 0x43) >> 6 & 1) != 0) {
            pcVar5 = "          <functor or function pointer>";
            goto LAB_002e32a8;
          }
          pQVar3 = (QMetaObject *)(**(code **)**(undefined8 **)(lVar6 + 8))();
          auVar10 = QMetaObject::method(pQVar3,(uint)*(ushort *)(lVar6 + 0x3c) +
                                               (uint)*(ushort *)(lVar6 + 0x3e));
          local_20._0_8_ = 2;
          local_20._8_8_ = 0;
          local_10 = 0;
          local_8 = "default";
          local_30 = auVar10;
          uVar4 = QMetaObject::className(pQVar3);
          objectName();
          bVar1 = *(int *)(local_60 + 4) == 0;
          if (bVar1) {
            pcVar5 = "unnamed";
          }
          else {
                    /* try { // try from 002e3340 to 002e3343 has its CatchHandler @ 002e3648 */
            objectName();
                    /* try { // try from 002e334c to 002e334f has its CatchHandler @ 002e3354 */
            FUN_00198520(&local_50,auStack_58);
            pcVar5 = local_50 + *(long *)(local_50 + 0x10);
          }
                    /* try { // try from 002e3380 to 002e3383 has its CatchHandler @ 002e3660 */
          QMetaMethod::methodSignature();
                    /* try { // try from 002e33b0 to 002e33b3 has its CatchHandler @ 002e3628 */
          QMessageLogger::debug
                    (local_20,"          --> %s::%s %s",uVar4,pcVar5,
                     local_48 + *(long *)(local_48 + 0x10));
          FUN_00198484(&local_48);
          if (!bVar1) {
            FUN_00198484(&local_50);
            FUN_00198570(auStack_58);
          }
          FUN_00198570(&local_60);
        }
      }
    }
  }
  local_20._0_8_ = 2;
  local_20._8_8_ = 0;
  local_10 = 0;
  local_8 = "default";
  QMessageLogger::debug(local_20,"  SIGNALS IN");
  puVar7 = *(undefined8 **)(lVar9 + 0x48);
  if (puVar7 == (undefined8 *)0x0) {
    local_20._0_8_ = 2;
    local_20._8_8_ = 0;
    local_10 = 0;
    local_8 = "default";
                    /* try { // try from 002e35fc to 002e35ff has its CatchHandler @ 002e366c */
    QMessageLogger::debug(local_20,"        <None>");
  }
  else {
    local_80 = "unnamed";
    do {
      local_50 = &DAT_0042b468;
      if ((*(byte *)((long)puVar7 + 0x43) >> 6 & 1) == 0) {
                    /* try { // try from 002e3474 to 002e34e7 has its CatchHandler @ 002e3668 */
        pQVar3 = (QMetaObject *)(*(code *)**(undefined8 **)this)(this);
        local_20 = QMetaObject::method(pQVar3,(uint)*(ushort *)((long)puVar7 + 0x3c) +
                                              (uint)*(ushort *)((long)puVar7 + 0x3e));
        QMetaMethod::methodSignature();
        puVar2 = local_50;
        local_50 = (undefined *)local_30._0_8_;
        local_30._0_8_ = puVar2;
        FUN_00198484(local_30);
      }
      local_20._0_8_ = 2;
      local_20._8_8_ = 0;
      local_8 = "default";
      local_10 = 0;
      pQVar3 = (QMetaObject *)(*(code *)**(undefined8 **)*puVar7)();
      uVar4 = QMetaObject::className(pQVar3);
      objectName();
      bVar1 = *(int *)(local_48 + 4) == 0;
      if (bVar1) {
        pcVar5 = local_80;
      }
      else {
                    /* try { // try from 002e3500 to 002e3503 has its CatchHandler @ 002e3508 */
        objectName();
                    /* try { // try from 002e3528 to 002e352b has its CatchHandler @ 002e3530 */
        FUN_00198520(local_30,local_40);
        pcVar5 = (char *)(local_30._0_8_ + *(long *)(local_30._0_8_ + 0x10));
      }
                    /* try { // try from 002e356c to 002e356f has its CatchHandler @ 002e3580 */
      QMessageLogger::debug
                (local_20,"          <-- %s::%s %s",uVar4,pcVar5,
                 local_50 + *(long *)(local_50 + 0x10));
      if (!bVar1) {
        FUN_00198484(local_30);
        FUN_00198570(local_40);
      }
      FUN_00198570(&local_48);
      FUN_00198484(&local_50);
      puVar7 = (undefined8 *)puVar7[4];
    } while (puVar7 != (undefined8 *)0x0);
  }
  FUN_0019663c(auStack_68);
  return;
}


// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 ioctl、QEvdevTabletData::queryLimits、QMessageLogger::debug、strlen、QString::fromLocal8Bit_helper，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012364
// 地址：0x12364
// 组件：libqevdevtabletplugin.so
// 反编译器：Ghidra 12.2

uint FUN_00012364(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 local_c4;
  undefined4 uStack_c0;
  char *local_bc;
  char *local_b8;
  char *local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  char local_98 [8];
  char *local_90;
  char *local_8c;
  char *local_88;

  uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_b0 = 0;
  local_a0 = 0;
  uStack_9c = uStack_ac;
  uVar1 = ioctl(*(int *)(param_1 + 8),0x80184540,&local_b0);
  uVar4 = ~uVar1 >> 0x1f;
  if (-1 < (int)uVar1) {
    local_98[0] = '\x01';
    local_98[1] = '\0';
    local_98[2] = '\0';
    local_98[3] = '\0';
    local_98[4] = 'b';
    local_98[5] = '\0';
    local_98[6] = '\0';
    local_98[7] = '\0';
    local_90 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/input/evdevtablet/qevdevtablet.cpp"
    ;
    local_8c = "bool QEvdevTabletData::queryLimits()";
    *(undefined4 *)(param_1 + 0x14) = uStack_ac;
    local_88 = "default";
    *(undefined4 *)(param_1 + 0x24) = local_a8;
    QMessageLogger::debug(local_98,"evdevtablet: min X: %d max X: %d");
  }
  iVar2 = ioctl(*(int *)(param_1 + 8),0x80184541,&local_b0);
  if (iVar2 < 0) {
    uVar4 = 0;
  }
  if (uVar4 != 0) {
    local_98[0] = '\x01';
    local_98[1] = '\0';
    local_98[2] = '\0';
    local_98[3] = '\0';
    local_98[4] = 'h';
    local_98[5] = '\0';
    local_98[6] = '\0';
    local_98[7] = '\0';
    local_90 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/input/evdevtablet/qevdevtablet.cpp"
    ;
    local_8c = "bool QEvdevTabletData::queryLimits()";
    *(undefined4 *)(param_1 + 0x18) = uStack_ac;
    local_88 = "default";
    *(undefined4 *)(param_1 + 0x28) = local_a8;
    QMessageLogger::debug(local_98,"evdevtablet: min Y: %d max Y: %d");
  }
  iVar2 = ioctl(*(int *)(param_1 + 8),0x80184558,&local_b0);
  if (-1 < iVar2) {
    local_98[0] = '\x01';
    local_98[1] = '\0';
    local_98[2] = '\0';
    local_98[3] = '\0';
    local_98[4] = 'm';
    local_98[5] = '\0';
    local_98[6] = '\0';
    local_98[7] = '\0';
    local_90 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/input/evdevtablet/qevdevtablet.cpp"
    ;
    local_8c = "bool QEvdevTabletData::queryLimits()";
    *(undefined4 *)(param_1 + 0x1c) = uStack_ac;
    local_88 = "default";
    *(undefined4 *)(param_1 + 0x2c) = local_a8;
    QMessageLogger::debug(local_98,"evdevtablet: min pressure: %d max pressure: %d");
  }
  iVar2 = ioctl(*(int *)(param_1 + 8),0x80184559,&local_b0);
  if (-1 < iVar2) {
    local_98[0] = '\x01';
    local_98[1] = '\0';
    local_98[2] = '\0';
    local_98[3] = '\0';
    local_98[4] = 'r';
    local_98[5] = '\0';
    local_98[6] = '\0';
    local_98[7] = '\0';
    local_90 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/input/evdevtablet/qevdevtablet.cpp"
    ;
    local_8c = "bool QEvdevTabletData::queryLimits()";
    *(undefined4 *)(param_1 + 0x20) = uStack_ac;
    local_88 = "default";
    *(undefined4 *)(param_1 + 0x30) = local_a8;
    QMessageLogger::debug(local_98,"evdevtablet: min distance: %d max distance: %d");
  }
  iVar2 = ioctl(*(int *)(param_1 + 8),0x807f4506,local_98);
  if (-1 < iVar2) {
    strlen(local_98);
    QString::fromLocal8Bit_helper((char *)&local_c4,(int)local_98);
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(param_1 + 0x10) = local_c4;
    local_c4 = uVar3;
    FUN_000121b0(&local_c4);
    local_c4 = 1;
    uStack_c0 = 0x77;
    local_bc =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/input/evdevtablet/qevdevtablet.cpp"
    ;
    local_b8 = "bool QEvdevTabletData::queryLimits()";
    local_b4 = "default";
    QMessageLogger::debug((char *)&local_c4,"evdevtablet: device name: %s",local_98);
  }
  return uVar4;
}

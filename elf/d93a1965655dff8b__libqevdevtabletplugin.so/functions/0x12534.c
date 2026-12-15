// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 ioctl、QEvdevTabletData::testGrab、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012534
// 地址：0x12534
// 组件：libqevdevtabletplugin.so
// 反编译器：Ghidra 12.2

void FUN_00012534(int param_1)

{
  int iVar1;
  char local_1c [8];
  char *local_14;
  char *local_10;
  char *local_c;

  iVar1 = ioctl(*(int *)(param_1 + 8),0x40044590,1);
  if (iVar1 == 0) {
    ioctl(*(int *)(param_1 + 8),0x40044590,0);
  }
  else {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = -0x7e;
    local_1c[5] = '\0';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/input/evdevtablet/qevdevtablet.cpp"
    ;
    local_10 = "void QEvdevTabletData::testGrab()";
    local_c = "default";
    QMessageLogger::warning
              (local_1c,
               "evdevtablet: ERROR: The device is grabbed by another process. No events will be read."
              );
  }
  return;
}

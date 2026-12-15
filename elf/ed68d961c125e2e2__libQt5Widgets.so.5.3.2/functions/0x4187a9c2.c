// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 checkWidget、QMetaObject::className、QObject::objectName、FUN_4187a584、FUN_4187c750，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 DAT_419997aa，返回处理结果。
// 名称：FUN_4187a9c2
// 地址：0x4187a9c2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4187a9c2(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_2c [4];
  int local_28;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24[0] = '\x01';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  local_24[4] = -0x60;
  local_24[5] = '\x05';
  local_24[6] = '\0';
  local_24[7] = '\0';
  local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qgridlayout.cpp";
  local_18 = "bool checkWidget(QLayout*, QWidget*)";
  local_14 = "default";
  (**(code **)*param_1)();
  uVar1 = QMetaObject::className();
  QObject::objectName();
  FUN_4187a584(&local_28,auStack_2c);
  FUN_4187c750(&local_28);
  QMessageLogger::warning(local_24,&DAT_419997aa,uVar1,local_28 + *(int *)(local_28 + 0xc));
  FUN_41873c34(&local_28);
  FUN_4186e0ca(auStack_2c);
  return 0;
}

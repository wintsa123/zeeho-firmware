// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，返回处理结果。
// 名称：FUN_418e50c2
// 地址：0x418e50c2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418e50c2(undefined4 param_1)

{
  char local_1c [8];
  char *local_14;

  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_1c[4] = 'm';
  local_1c[5] = '\x05';
  local_1c[6] = '\0';
  local_1c[7] = '\0';
  local_14 =
  "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/widgets/qmainwindowlayout.cpp";
  QMessageLogger::warning(local_1c,"QMainWindowLayout::count: ?",1,"default",param_1);
  return 0;
}

// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMessageLogger::warning，使用字符串 "QBrush: Wrong use of a gradient pattern"，根据条件分支处理，返回处理结果。
// 名称：FUN_41b5e308
// 地址：0x41b5e308
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41b5e308(uint param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  char local_1c [8];
  char *local_14;

  if (param_1 < 0x12) {
    if (param_1 < 0xf) {
      return 1;
    }
    local_1c[4] = 'z';
    local_1c[5] = '\x01';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    pcVar1 = "QBrush: Wrong use of a gradient pattern";
  }
  else {
    if (param_1 != 0x18) {
      return 1;
    }
    local_1c[4] = 'u';
    local_1c[5] = '\x01';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    pcVar1 = "QBrush: Incorrect use of TexturePattern";
  }
  local_14 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/painting/qbrush.cpp";
  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  QMessageLogger::warning(local_1c,pcVar1,param_3,"default",param_1);
  return 0;
}

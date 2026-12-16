// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 my_output_message、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 DAT_00014c9a，读写参数对象字段。
// 名称：FUN_00012dd0
// 地址：0x12dd0
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

void FUN_00012dd0(int *param_1)

{
  char local_e4 [8];
  char *local_dc;
  char *local_d8;
  char *local_d4;
  char acStack_d0 [200];

  (**(code **)(*param_1 + 0xc))(param_1,local_e4 + 0x14);
  local_e4[0] = '\x01';
  local_e4[1] = '\0';
  local_e4[2] = '\0';
  local_e4[3] = '\0';
  local_e4[4] = 'r';
  local_e4[5] = '\0';
  local_e4[6] = '\0';
  local_e4[7] = '\0';
  local_dc = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qjpeghandler.cpp";
  local_d8 = "void my_output_message(j_common_ptr)";
  local_d4 = "default";
  QMessageLogger::warning(local_e4,&DAT_00014c9a,local_e4 + 0x14);
  return;
}

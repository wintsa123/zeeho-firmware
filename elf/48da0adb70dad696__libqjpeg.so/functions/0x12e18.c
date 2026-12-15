// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 my_error_exit、QMessageLogger::warning、longjmp，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 DAT_00014c9a。
// 名称：FUN_00012e18
// 地址：0x12e18
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

void FUN_00012e18(int *param_1)

{
  int iVar1;
  char local_ec [8];
  char *local_e4;
  char *local_e0;
  char *local_dc;
  char acStack_d8 [200];

  iVar1 = *param_1;
  (**(code **)(iVar1 + 0xc))(param_1,local_ec + 0x14);
  local_ec[0] = '\x01';
  local_ec[1] = '\0';
  local_ec[2] = '\0';
  local_ec[3] = '\0';
  local_ec[4] = 'j';
  local_ec[5] = '\0';
  local_ec[6] = '\0';
  local_ec[7] = '\0';
  local_e4 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/image/qjpeghandler.cpp";
  local_e0 = "void my_error_exit(j_common_ptr)";
  local_dc = "default";
  QMessageLogger::warning(local_ec,&DAT_00014c9a,local_ec + 0x14);
                    /* WARNING: Subroutine does not return */
  longjmp((__jmp_buf_tag *)(iVar1 + 0x88),1);
}

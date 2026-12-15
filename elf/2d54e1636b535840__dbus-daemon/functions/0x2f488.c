// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0002f40c、vfprintf、fflush、FUN_00034aec，操作全局量 DAT_00059838、DAT_00059834，根据条件分支处理。
// 名称：FUN_0002f488
// 地址：0x2f488
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002f488(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (DAT_00059838 == 0) {
    FUN_0002f40c();
  }
  vfprintf(stderr,param_1,&uStack_c);
  if (DAT_00059834 != 0) {
    fflush(stderr);
                    /* WARNING: Subroutine does not return */
    FUN_00034aec();
  }
  return;
}

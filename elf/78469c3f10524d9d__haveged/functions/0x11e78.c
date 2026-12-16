// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、vfprintf、vsyslog，使用字符串 "%s: %s"，并访问全局量 DAT_000240f0，根据条件分支处理。
// 名称：FUN_00011e78
// 地址：0x11e78
// 组件：haveged
// 反编译器：Ghidra 12.2

void FUN_00011e78(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char acStack_a0 [132];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  snprintf(acStack_a0,0x80,"%s: %s",(char *)*DAT_000240f0,param_1);
  if (DAT_000240f0[5] == 0) {
    vfprintf(stderr,acStack_a0,&uStack_c);
    return;
  }
  vsyslog(6,acStack_a0,&uStack_c);
  return;
}

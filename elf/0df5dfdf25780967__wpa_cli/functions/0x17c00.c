// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00017b7c、tcgetattr、tcsetattr、FUN_000173e0、printf，使用字符串 "%s>"，并访问全局量 DAT_0003233c，根据条件分支处理。
// 名称：FUN_00017c00
// 地址：0x17c00
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

undefined4
FUN_00017c00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,char *param_6)

{
  char *pcVar1;
  undefined4 uVar2;

  DAT_0003233c = 0;
  DAT_000323e8 = 0;
  DAT_00032334 = &DAT_00032334;
  DAT_00032338 = &DAT_00032334;
  uVar2 = param_4;
  if (param_5 != 0) {
    FUN_00017b7c();
  }
  DAT_00032348 = param_4;
  DAT_0003234c = param_1;
  DAT_00032350 = param_2;
  DAT_00032354 = param_3;
  tcgetattr(0,(termios *)&DAT_00032358);
  DAT_00032394 = DAT_00032358;
  DAT_00032398 = DAT_0003235c;
  DAT_0003239c = DAT_00032360;
  DAT_000323a4 = DAT_00032368;
  DAT_000323a8 = DAT_0003236c;
  DAT_000323ac = DAT_00032370;
  DAT_000323b0 = DAT_00032374;
  DAT_000323b4 = DAT_00032378;
  DAT_000323b8 = DAT_0003237c;
  DAT_000323bc = DAT_00032380;
  DAT_000323c0 = DAT_00032384;
  DAT_000323a0 = DAT_00032364 & 0xfffffff5;
  DAT_000323c4 = DAT_00032388;
  DAT_000323c8 = DAT_0003238c;
  DAT_000323cc = DAT_00032390;
  tcsetattr(0,0,(termios *)&DAT_00032394);
  FUN_000173e0(0,0x17e25,0,0,uVar2);
  pcVar1 = "";
  if (param_6 != (char *)0x0) {
    pcVar1 = param_6;
  }
  DAT_00032344 = param_6;
  printf("%s> ",pcVar1);
  fflush(stdout);
  return 0;
}

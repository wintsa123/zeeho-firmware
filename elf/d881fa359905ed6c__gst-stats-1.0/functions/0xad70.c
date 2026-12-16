// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g_slist_find_custom、printf、FUN_0000cbec、VectorUnsignedToFloat、puts，使用字符串 "Thread %p Statistics: "，并访问全局量 LAB_0000a9bc，根据条件分支处理。
// 名称：FUN_0000ad70
// 地址：0xad70
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

void FUN_0000ad70(void *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  uint param1;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint param4;
  uint param3;
  uint param2;
  uint in_fpscr;
  float fVar2;
  undefined8 uVar3;

  iVar1 = g_slist_find_custom(param_3,param_1,&LAB_0000a9bc);
  if (iVar1 != 0) {
    printf("Thread %p Statistics:\n",param_1);
    if (param_2[1] != -1 || *param_2 != -1) {
      if (param_2[1] == -1 && *param_2 == -1) {
        param1 = 99;
      }
      else {
        param1 = FUN_0000cbec(*param_2,param_2[1],0x30b8a000,0x346);
      }
      if (param_2[1] == -1 && *param_2 == -1) {
        param2 = 99;
      }
      else {
        uVar3 = FUN_0000cbec(*param_2,param_2[1],0xf8475800,0xd);
        FUN_0000cbec((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x3c,0);
        param2 = extraout_r2;
      }
      if (param_2[1] == -1 && *param_2 == -1) {
        param3 = 99;
      }
      else {
        uVar3 = FUN_0000cbec(*param_2,param_2[1],1000000000,0);
        FUN_0000cbec((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x3c,0);
        param3 = extraout_r2_00;
      }
      if (param_2[1] == -1 && *param_2 == -1) {
        param4 = 999999999;
      }
      else {
        FUN_0000cbec(*param_2,param_2[1],1000000000,0);
        param4 = extraout_r2_01;
      }
      printf("  Time: %u:%02u:%02u.%09u\n",param1,param2,param3,param4);
      fVar2 = (float)VectorUnsignedToFloat(param_2[2],(byte)(in_fpscr >> 0x16) & 3);
      printf("  Avg CPU load: %4.1f %%\n",(double)fVar2 / 10.0);
    }
    puts("  Pad Statistics:");
    g_slist_foreach(iVar1,FUN_0000aa18,param_1);
  }
  return;
}

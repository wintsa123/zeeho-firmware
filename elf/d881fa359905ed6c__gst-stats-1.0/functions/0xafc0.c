// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g_snprintf、printf、FUN_0000cbec，使用字符串 "%s:%s"，并访问全局量 DAT_0000d904，根据条件分支处理。
// 名称：FUN_0000afc0
// 地址：0xafc0
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

void FUN_0000afc0(undefined4 *param_1)

{
  uint param1;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint param4;
  uint param3;
  uint param2;
  undefined8 uVar1;
  char acStack_4c [48];
  undefined4 *local_1c;

  if (param_1[0xf] != -1 || param_1[0xe] != -1) {
    local_1c = param_1;
    g_snprintf(acStack_4c,0x2d,"%s:%s",param_1[1],*param_1);
    printf("  %-45s:",acStack_4c);
    if (local_1c[4] == 0) {
      printf(" buffers in/out %7s","-");
    }
    else {
      printf(" buffers in/out %7u",local_1c[4]);
    }
    if (local_1c[5] == 0) {
      printf("/%7s",&DAT_0000d904);
    }
    else {
      printf("/%7u",local_1c[5]);
    }
    if (local_1c[6] == 0 && local_1c[7] == 0) {
      printf(" bytes in/out %12s","-");
    }
    else {
      printf(" bytes in/out %12llu",*(ulonglong *)(local_1c + 6));
    }
    if (local_1c[8] == 0 && local_1c[9] == 0) {
      printf("/%12s","-");
    }
    else {
      printf("/%12llu",*(ulonglong *)(local_1c + 8));
    }
    if (local_1c[0xf] == -1 && local_1c[0xe] == -1) {
      param1 = 99;
    }
    else {
      param1 = FUN_0000cbec(local_1c[0xe],local_1c[0xf],0x30b8a000,0x346);
    }
    if (local_1c[0xf] == -1 && local_1c[0xe] == -1) {
      param2 = 99;
    }
    else {
      uVar1 = FUN_0000cbec(local_1c[0xe],local_1c[0xf],0xf8475800,0xd);
      FUN_0000cbec((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0x3c,0);
      param2 = extraout_r2;
    }
    if (local_1c[0xf] == -1 && local_1c[0xe] == -1) {
      param3 = 99;
    }
    else {
      uVar1 = FUN_0000cbec(local_1c[0xe],local_1c[0xf],1000000000,0);
      FUN_0000cbec((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),0x3c,0);
      param3 = extraout_r2_00;
    }
    if (local_1c[0xf] == -1 && local_1c[0xe] == -1) {
      param4 = 999999999;
    }
    else {
      FUN_0000cbec(local_1c[0xe],local_1c[0xf],1000000000,0);
      param4 = extraout_r2_01;
    }
    printf(" first activity %u:%02u:%02u.%09u,  ev/msg/qry sent %5u/%5u/%5u\n",param1,param2,param3,
           param4,local_1c[10],local_1c[0xb],local_1c[0xc]);
  }
  return;
}

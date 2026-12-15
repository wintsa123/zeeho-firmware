// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、operator_new、FUN_000392d8、FUN_0003796c、FUN_00037954，使用字符串 "<1>[%s %s %s %d] INF:"，并访问全局量 DAT_0003cb10，根据条件分支处理。
// 名称：FUN_000269c0
// 地址：0x269c0
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_000269c0(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x21));
  *(undefined1 *)((int)param_1 + 0x59) = 1;
  *(bool *)(param_1 + 6) = param_2 == -0x7ffffffb;
  pvVar1 = operator_new(0x20);
  iVar10 = (int)param_1 + 0x19;
  if ((char)param_1[6] == '\0') {
    uVar7 = 6;
  }
  else {
    uVar7 = 7;
  }
  FUN_000392d8(pvVar1,uVar7,iVar10,1);
  param_1[0x3e] = (int)pvVar1;
  iVar2 = FUN_0003796c(param_5);
  iVar3 = FUN_00037954(param_4);
  uVar4 = iVar2 * iVar3;
  uVar9 = uVar4 & ~((int)uVar4 >> 0x20);
  if ((int)uVar4 < 0) {
    uVar9 = uVar4 + 7;
  }
  param_1[0x18] = 0x20;
  param_1[0x1a] = (int)uVar9 >> 3;
  iVar2 = (param_3 << 5) / 1000;
  param_1[0x17] = iVar2 * ((int)uVar9 >> 3);
  uVar5 = FUN_00037954(param_4);
  iVar8 = param_1[0x17];
  iVar11 = param_1[0x18];
  iVar6 = param_1[0x1a];
  iVar3 = param_3;
  uVar7 = param_5;
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",iVar10,"src/ServerSink.cpp",&DAT_0003cb10,0x2a4,
               "samplerate %d channel:%d bitDepth:%d iFrameSize=%d iPerLoopTime=%d perLoopFrames=%d iPerLoopBytes=%d\n"
               ,param_3,param_5,uVar5,iVar6,iVar11,iVar2,iVar8);
  if (*(code **)(*param_1 + 8) == (code *)&LAB_000256ec_1) {
    uVar9 = (uint)*(byte *)(param_1 + 6);
  }
  else {
    uVar9 = (**(code **)(*param_1 + 8))(param_1);
  }
  if (uVar9 == 0) {
    param_1[0x1c] = 0;
    param_1[0x19] = (param_3 * param_1[0x1a]) / 10;
    pvVar1 = malloc(param_1[0x1a]);
    param_1[0x1b] = (int)pvVar1;
    pvVar1 = operator_new(0x34);
    FUN_0003b6f8(pvVar1,param_1[0x19],0);
    param_1[0x1e] = (int)pvVar1;
    param_1[0x1d] = (int)pvVar1;
    uVar7 = FUN_0003bccc(pvVar1);
    uVar5 = FUN_0003bcd0(param_1[0x1d]);
    pvVar1 = operator_new(0x40);
    FUN_00037984(pvVar1,uVar7,uVar5,0);
    param_1[0x1f] = (int)pvVar1;
    uVar9 = FUN_00037954(param_4);
    uVar7 = FUN_0003796c(param_5);
    pvVar1 = operator_new(0x28);
    FUN_0001ffc4(pvVar1,param_3,(uVar9 & 0x7ff) >> 3,uVar7,0x28);
    param_1[0x35] = (int)pvVar1;
    param_1[0x36] = -1;
  }
  else {
    param_1[0x34] = 0;
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",iVar10,"src/ServerSink.cpp",&DAT_0003cb10,0x2b5,
                 "shouldn\'t reach here, please check source code.\n",iVar3,uVar7,uVar5,iVar6,iVar11
                 ,iVar2,iVar8);
  }
  param_1[0x27] = 0;
  iVar2 = FUN_0003796c(param_5);
  param_1[0x28] = iVar2;
  param_1[0x29] = param_3;
  iVar2 = FUN_00037954(param_4);
  param_1[0x2a] = iVar2;
  param_1[0x32] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  param_1[0x20] = 1;
  FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",iVar10,"src/ServerSink.cpp",&DAT_0003cb10,0x2c0,
               "lBufferedBytes=%ld.\n",param_1[0x34]);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x21));
  return 0;
}

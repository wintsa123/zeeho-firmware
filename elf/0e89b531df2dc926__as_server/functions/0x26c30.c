// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、operator_new、FUN_000392d8、FUN_0003a7c0、pthread_mutex_unlock，使用字符串 "<1>[%s %s %s %d] INF:"，并访问全局量 DAT_0003cb10，根据条件分支处理。
// 名称：FUN_00026c30
// 地址：0x26c30
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00026c30(int *param_1,int param_2,int *param_3,int param_4)

{
  void *pvVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x21));
  *(undefined1 *)((int)param_1 + 0x59) = 1;
  *(bool *)(param_1 + 6) = param_2 == -0x7ffffffb;
  pvVar1 = operator_new(0x20);
  iVar12 = (int)param_1 + 0x19;
  if ((char)param_1[6] == '\0') {
    uVar3 = 6;
  }
  else {
    uVar3 = 7;
  }
  FUN_000392d8(pvVar1,uVar3,iVar12,1);
  param_1[0x18] = 0x20;
  iVar8 = param_3[2];
  iVar14 = *param_3;
  param_1[0x3e] = (int)pvVar1;
  param_1[0x44] = iVar8;
  iVar8 = param_3[1];
  param_1[0x45] = iVar8;
  if (iVar14 == 0) {
    iVar4 = param_3[2];
    uVar5 = (uint)(param_3[3] * iVar8) >> 3;
    param_1[0x1a] = uVar5;
    iVar4 = ((iVar4 << 5) / 1000) * uVar5;
    param_1[0x17] = iVar4;
    iVar15 = param_3[2];
    iVar8 = uVar5 * ((param_4 * iVar15) / 1000);
    param_1[0x34] = iVar8;
  }
  else {
    iVar4 = 0x200;
    uVar5 = 1;
    param_1[0x17] = 0x200;
    param_1[0x1a] = 1;
    iVar15 = param_3[2];
    param_1[0x34] = param_4;
    iVar8 = param_4;
  }
  iVar9 = param_3[1];
  iVar13 = param_3[3];
  uVar3 = 0x20;
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",iVar12,"src/ServerSink.cpp",&DAT_0003cb10,0x2dd,
               "ch:%d bitsPerSample:%d frameSize:%d loopsize:%d looptime:%d samplerate:%d codecType:%d latency:%d lBufferedBytes:%ld\n"
               ,iVar9,iVar13,uVar5,iVar4,0x20,iVar15,iVar14,param_4,iVar8);
  if (*(code **)(*param_1 + 8) == (code *)&LAB_000256ec_1) {
    uVar2 = (uint)*(byte *)(param_1 + 6);
  }
  else {
    uVar2 = (**(code **)(*param_1 + 8))(param_1);
  }
  if (uVar2 == 0) {
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",iVar12,"src/ServerSink.cpp",&DAT_0003cb10,0x2e3,
                 "shouldn\'t reach here, please check source code.\n",iVar9,iVar13,uVar5,iVar4,uVar3
                 ,iVar15,iVar14,param_4,iVar8);
  }
  piVar6 = param_3;
  piVar10 = param_1 + 0x27;
  do {
    piVar7 = piVar6 + 4;
    iVar14 = piVar6[1];
    piVar11 = piVar10 + 4;
    iVar8 = piVar6[2];
    iVar12 = piVar6[3];
    *piVar10 = *piVar6;
    piVar10[1] = iVar14;
    piVar10[2] = iVar8;
    piVar10[3] = iVar12;
    piVar6 = piVar7;
    piVar10 = piVar11;
  } while (piVar7 != param_3 + 8);
  *piVar11 = *piVar7;
  param_1[0x32] = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  param_1[0x20] = 1;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x21));
  return 0;
}

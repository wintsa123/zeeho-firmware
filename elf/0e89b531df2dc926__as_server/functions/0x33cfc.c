// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、FUN_0003a7c0、exit、FUN_00038c80、FUN_00033cf0，使用字符串 "<2>[%s %s %s %d] WRN:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00033cfc
// 地址：0x33cfc
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00033cfc(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  code *pcVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x60));
  iVar17 = *param_3;
  *(undefined2 *)(param_1 + 0x48) = 0x101;
  *(undefined4 *)(param_1 + 0x44) = 0x20;
  if (iVar17 == 0) {
    uVar16 = 0x20;
    iVar17 = (param_3[2] << 5) / 1000;
    *(int *)(param_1 + 0x130) = iVar17;
    uVar7 = (uint)(param_3[3] * param_3[1]) >> 3;
    *(uint *)(param_1 + 0xdc) = uVar7;
    iVar17 = uVar7 * iVar17;
    *(int *)(param_1 + 0x134) = iVar17;
    iVar4 = (int)(uVar7 * *(int *)(param_1 + 0xd0) * param_4) / 1000;
    *(int *)(param_1 + 0x100) = iVar4;
    iVar18 = 0;
  }
  else {
    *(int *)(param_1 + 0x100) = param_4;
    *(undefined4 *)(param_1 + 0xdc) = 1;
    FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003cb10,0x142,
                 "Audio format is NOT PCM, so latency is %d in bytes, latencyMs=%d.\n",param_4,
                 param_4);
    uVar7 = *(uint *)(param_1 + 0xdc);
    iVar17 = *(int *)(param_1 + 0x134);
    uVar16 = *(undefined4 *)(param_1 + 0x44);
    iVar18 = *param_3;
    iVar4 = *(int *)(param_1 + 0x100);
  }
  iVar15 = param_3[2];
  iVar14 = param_3[3];
  iVar3 = param_3[1];
  iVar12 = param_1 + 0x90;
  FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003cb10,0x144,
               "[auxiliary][%s]ch:%d bitsPerSample:%d frameSize:%d loopsize:%d looptime:%d samplerate:%d codecType:%d latencyMs:%d lBufferedBytes:%ld\n"
               ,iVar12,iVar3,iVar14,uVar7,iVar17,uVar16,iVar15,iVar18,param_4,iVar4);
  piVar5 = param_3;
  piVar8 = (int *)(param_1 + 0x14);
  do {
    piVar6 = piVar5 + 4;
    iVar13 = piVar5[1];
    piVar9 = piVar8 + 4;
    iVar11 = piVar5[2];
    iVar1 = piVar5[3];
    *piVar8 = *piVar5;
    piVar8[1] = iVar13;
    piVar8[2] = iVar11;
    piVar8[3] = iVar1;
    piVar5 = piVar6;
    piVar8 = piVar9;
  } while (piVar6 != param_3 + 8);
  *piVar9 = *piVar6;
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x3c) = 0;
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003cb10,0x14a,
                 "NULL != mDriverNotifier\n",iVar12,iVar3,iVar14,uVar7,iVar17,uVar16,iVar15,iVar18,
                 param_4,iVar4);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  (**(code **)*puVar2)(puVar2,param_1 + 4);
  if (*(int *)(param_1 + 0x10c) != 100) {
    uVar19 = FUN_00038c80();
    pcVar10 = *(code **)(**(int **)(param_1 + 0x10) + 0xc);
    *(undefined4 *)(param_1 + 0x38) = uVar19;
    iVar1 = (*pcVar10)(*(int **)(param_1 + 0x10),param_1 + 4,0x40);
    if (iVar1 != 0) {
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/ServiceTrack.cpp",&DAT_0003cb10,0x154
                   ,"update volume fail\n",iVar12,iVar3,iVar14,uVar7,iVar17,uVar16,iVar15,iVar18,
                   param_4,iVar4);
    }
    FUN_00033cf0(param_1,4,*(undefined4 *)(param_1 + 0x10c));
  }
  *(undefined4 *)(param_1 + 0xf4) = 1;
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x60));
  return 0;
}

// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_mutex_lock、pthread_mutex_unlock、FUN_000341ec、FUN_0003a7c0、track，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00017c34
// 地址：0x17c34
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00017c34(int param_1)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  undefined1 *puVar4;
  int *piVar5;
  undefined1 local_2c [2];
  short local_2a;

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x80));
  piVar5 = *(int **)(param_1 + 0xd4);
  do {
    while( true ) {
      if (piVar5 == (undefined4 *)(param_1 + 0xd4)) {
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x80));
        return 0;
      }
      puVar4 = (undefined1 *)piVar5[2];
      piVar3 = *(int **)(puVar4 + 8);
      if (piVar3 != (int *)0x0) {
        piVar3 = piVar3 + -1;
      }
      if (puVar4[0x10] != '\0') {
        local_2c[0] = *puVar4;
        iVar1 = (**(code **)(**(int **)(param_1 + 0x70) + 0x30))
                          (*(int **)(param_1 + 0x70),0x401e,local_2c,4);
        if (iVar1 == 0) {
          if (local_2a != 0) {
            FUN_000341ec(piVar3);
            puVar4[0x10] = 0;
          }
        }
        else {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAuxiliaryAudioBuddy.cpp",
                       "processOutput",0x2d1,"get track(%d) ending failed\n",local_2c[0]);
        }
      }
      if (piVar3[0x3d] - 2U < 2) break;
LAB_00017c6a:
      piVar5 = (int *)*piVar5;
    }
    iVar1 = **(int **)(param_1 + 0x70);
    pcVar2 = *(code **)(iVar1 + 0x70);
    if (pcVar2 == (code *)&LAB_00019b98_1) {
      iVar1 = 0;
    }
    else {
      iVar1 = (*pcVar2)(*(int **)(param_1 + 0x70),*puVar4,iVar1);
    }
    if (*(int *)(puVar4 + 4) == iVar1) goto LAB_00017c6a;
    (**(code **)(*piVar3 + 0x74))(piVar3,0,iVar1);
    piVar5 = (int *)*piVar5;
    *(int *)(puVar4 + 4) = iVar1;
  } while( true );
}

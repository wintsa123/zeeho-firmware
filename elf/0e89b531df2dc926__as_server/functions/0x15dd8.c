// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003af00、pthread_mutex_lock、FUN_0003a7c0、pthread_mutex_unlock、sem_wait，使用字符串 "<1>[%s %s %s %d] INF:"，并访问全局量 LAB_00015dea，根据条件分支处理。
// 名称：FUN_00015dd8
// 地址：0x15dd8
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00015dd8(int param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  pthread_mutex_t *__mutex;

LAB_00015dea:
  do {
    iVar2 = FUN_0003af00(param_1);
    while( true ) {
      if (iVar2 != 0) {
        return 1;
      }
      __mutex = (pthread_mutex_t *)(param_1 + 0xc4);
      piVar6 = (int *)(param_1 + 0xb8);
      pthread_mutex_lock(__mutex);
      if (piVar6 == *(int **)(param_1 + 0xb8)) {
        FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
                     "threadLoop",0x1ec,"track list is empty\n");
        pthread_mutex_unlock(__mutex);
        sem_wait((sem_t *)(param_1 + 0xdc));
        FUN_00020000(*(undefined4 *)(param_1 + 0xec));
        FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
                     "threadLoop",0x1f0,"track list has been updated\n");
        goto LAB_00015dea;
      }
      memset(*(void **)(param_1 + 0xa8),0,*(size_t *)(param_1 + 0x9c));
      piVar5 = *(int **)(param_1 + 0xb8);
      iVar2 = 0;
      if (piVar6 == piVar5) break;
      do {
        while( true ) {
          iVar4 = piVar5[2];
          if (iVar4 == 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0x15f6a);
            (*pcVar1)();
          }
          if (*(int *)(iVar4 + 0xf0) - 2U < 2) break;
LAB_00015e24:
          piVar5 = (int *)*piVar5;
          if (piVar6 == piVar5) goto LAB_00015e64;
        }
        iVar3 = FUN_00033c08(iVar4 + -4);
        if (iVar3 == 0) goto LAB_00015e24;
        FUN_00035014(*(undefined4 *)(param_1 + 0x11c),*(undefined4 *)(param_1 + 0x120),iVar4 + -4,
                     param_1 + 0x94);
        piVar5 = (int *)*piVar5;
        iVar2 = iVar3;
      } while (piVar6 != piVar5);
LAB_00015e64:
      if (iVar2 == 0) break;
      *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_1 + 0x120);
      pthread_mutex_unlock(__mutex);
      FUN_00020028(*(undefined4 *)(param_1 + 0xec));
      if (*(int *)(param_1 + 0xb0) != 0) {
        FUN_0001ff18(*(int *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xa8),
                     *(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0xa8),
                     *(undefined4 *)(param_1 + 0x9c));
      }
      iVar2 = (**(code **)(**(int **)(param_1 + 0xb4) + 0x38))
                        (*(int **)(param_1 + 0xb4),*(undefined4 *)(param_1 + 0xa8),
                         *(undefined4 *)(param_1 + 0x9c));
      if (iVar2 < 1) {
        FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
                     "threadLoop",0x219,"write %d bytes to Driver Failed!!!\n",
                     *(undefined4 *)(param_1 + 0x9c));
        return 1;
      }
      FUN_00020224(*(undefined4 *)(param_1 + 0xec),*(undefined4 *)(param_1 + 0x9c));
      iVar2 = FUN_0003af00(param_1);
    }
    pthread_mutex_unlock(__mutex);
    FUN_00020000(*(undefined4 *)(param_1 + 0xec));
    FUN_0003ac44(4);
  } while( true );
}

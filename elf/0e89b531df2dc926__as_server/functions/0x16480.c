// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、pthread_mutex_unlock、software_udf、FUN_0003a7c0、strcpy，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 LAB_000164b0，根据条件分支处理。
// 名称：FUN_00016480
// 地址：0x16480
// 组件：as_server
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00016480(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  char *__dest;
  char local_5c [4];
  undefined4 auStack_58 [7];
  char local_3c [16];
  char acStack_2c [8];

  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xc4));
  piVar11 = *(int **)(param_1 + 0xb8);
  do {
    while( true ) {
      if (piVar11 == (undefined4 *)(param_1 + 0xb8)) {
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xc4));
        return 0;
      }
      iVar8 = piVar11[2];
      if (iVar8 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x1659e);
        (*pcVar1)();
      }
      if (*(int *)(iVar8 + 0xf0) - 2U < 2) break;
LAB_000164b0:
      piVar11 = (int *)*piVar11;
    }
    iVar2 = (**(code **)(*(int *)(iVar8 + -4) + 100))(iVar8 + -4);
    if (iVar2 == 0) {
      FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
                   "getActivedCalleeList",0xd1,"this track->name is null\n");
      goto LAB_000164b0;
    }
    pcVar3 = (char *)(**(code **)(*(int *)(iVar8 + -4) + 100))(iVar8 + -4);
    __dest = local_5c;
    strcpy(__dest,pcVar3);
    builtin_strncpy(local_3c,"alternative",0xc);
    FUN_0003a7c0("<1>[%s %s %s %d] INF: ",&DAT_0003e11c,"src/DrvAlternativeAudioBuddy.cpp",
                 "getActivedCalleeList",0xcc,"%s is actived.\n",__dest);
    puVar9 = *(undefined4 **)(param_2 + 4);
    if (puVar9 == *(undefined4 **)(param_2 + 8)) {
      FUN_00016db0(param_2,puVar9,__dest);
      goto LAB_000164b0;
    }
    do {
      puVar10 = puVar9 + 4;
      uVar4 = *(undefined4 *)__dest;
      uVar5 = *(undefined4 *)(__dest + 4);
      uVar6 = *(undefined4 *)(__dest + 8);
      uVar7 = *(undefined4 *)(__dest + 0xc);
      pcVar3 = __dest + 0x10;
      __dest = __dest + 0x10;
      *puVar9 = uVar4;
      puVar9[1] = uVar5;
      puVar9[2] = uVar6;
      puVar9[3] = uVar7;
      puVar9 = puVar10;
    } while (pcVar3 != acStack_2c);
    *puVar10 = *(undefined4 *)__dest;
    piVar11 = (int *)*piVar11;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 0x34;
  } while( true );
}

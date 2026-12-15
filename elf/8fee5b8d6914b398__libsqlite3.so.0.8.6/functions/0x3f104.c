// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sqlite3_mprintf、sqlite3_realloc64、sqlite3_free、sqlite3_get_table、strlen，使用字符串 "%s"，并访问全局量 LAB_0003f1d2，根据条件分支处理。
// 名称：FUN_0003f104
// 地址：0x3f104
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0003f104(int *param_1,int param_2,int param_3,int param_4)

{
  size_t sVar1;
  void *__dest;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;

  iVar5 = param_1[3];
  if (iVar5 == 0 && param_3 != 0) {
    iVar4 = param_2 * 2;
    uVar2 = param_1[2];
    if (uVar2 < (uint)(param_1[5] + iVar4)) goto LAB_0003f1d2;
    param_1[4] = param_2;
    if (param_2 < 1) goto LAB_0003f186;
LAB_0003f198:
    puVar6 = (undefined4 *)(param_4 + -4);
    iVar5 = 0;
    do {
      puVar6 = puVar6 + 1;
      iVar5 = iVar5 + 1;
      iVar4 = sqlite3_mprintf("%s",*puVar6);
      if (iVar4 == 0) goto LAB_0003f1c8;
      iVar3 = param_1[5];
      param_1[5] = iVar3 + 1;
      *(int *)(*param_1 + iVar3 * 4) = iVar4;
    } while (param_2 != iVar5);
    if (param_3 == 0) {
      return 0;
    }
  }
  else {
    uVar2 = param_1[2];
    iVar4 = param_2;
    if (uVar2 < (uint)(param_1[5] + param_2)) {
LAB_0003f1d2:
      iVar4 = iVar4 + uVar2 * 2;
      param_1[2] = iVar4;
      iVar4 = sqlite3_realloc64(*param_1,uVar2,iVar4 * 4,0,param_4);
      if (iVar4 == 0) {
LAB_0003f1c8:
        param_1[6] = 7;
        return 1;
      }
      iVar5 = param_1[3];
      *param_1 = iVar4;
    }
    if (iVar5 == 0) {
      param_1[4] = param_2;
      if (param_2 < 1) {
        if (param_3 == 0) {
          return 0;
        }
        goto LAB_0003f186;
      }
      goto LAB_0003f198;
    }
    if (param_1[4] != param_2) {
      sqlite3_free(param_1[1]);
      iVar5 = sqlite3_mprintf("sqlite3_get_table() called with two or more incompatible queries");
      param_1[6] = 1;
      param_1[1] = iVar5;
      return 1;
    }
    if (param_3 == 0) {
      return 0;
    }
    if (param_2 < 1) goto LAB_0003f186;
  }
  puVar6 = (undefined4 *)(param_3 + -4);
  iVar5 = 0;
  do {
    puVar6 = puVar6 + 1;
    iVar5 = iVar5 + 1;
    __dest = (void *)0x0;
    if ((char *)*puVar6 != (char *)0x0) {
      sVar1 = strlen((char *)*puVar6);
      sVar1 = (sVar1 & 0x3fffffff) + 1;
      __dest = (void *)sqlite3_malloc64(sVar1,0);
      if (__dest == (void *)0x0) goto LAB_0003f1c8;
      memcpy(__dest,(void *)*puVar6,sVar1);
    }
    iVar4 = param_1[5];
    param_1[5] = iVar4 + 1;
    *(void **)(*param_1 + iVar4 * 4) = __dest;
  } while (iVar5 < param_2);
  iVar5 = param_1[3];
LAB_0003f186:
  param_1[3] = iVar5 + 1;
  return 0;
}

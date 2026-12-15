// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024d38、memchr、open64、FUN_00020dc4、FUN_00024f14，使用字符串 "Couldn\'t open file %s"，并访问全局量 DAT_00075874，根据条件分支处理。
// 名称：FUN_00024f58
// 地址：0x24f58
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00024f58(int param_1,undefined1 *param_2)

{
  byte bVar1;
  char *__file;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  char *local_28;
  size_t local_24 [2];

  piVar4 = *(int **)(param_1 + 0x10c);
  if (*piVar4 == 0) {
    iVar2 = FUN_00024d38(*(undefined4 *)(param_1 + 0xaec),0,&local_28,local_24,4);
    __file = local_28;
    if (iVar2 != 0) {
      return iVar2;
    }
    pvVar3 = memchr(local_28,0,local_24[0]);
    if (pvVar3 != (void *)0x0) {
      (*DAT_00075874)(__file);
      return 3;
    }
    iVar2 = open64(__file,0);
    *piVar4 = (int)local_28;
    (*DAT_00075874)(piVar4[1]);
    bVar1 = *(byte *)(param_1 + 0xb9a);
    piVar4[1] = (int)local_28;
    piVar4[2] = iVar2;
    if (((uint)(iVar2 == -1) & (bVar1 ^ 0x10) >> 4) != 0) {
      FUN_00020dc4(param_1,"Couldn\'t open file %s",*(undefined4 *)(param_1 + 0xaec));
      FUN_00024f14(param_1,0x25,0);
      return 0x25;
    }
  }
  *param_2 = 1;
  return 0;
}

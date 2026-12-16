// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001a2b4
// 地址：0x1a2b4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001a2b4(int *param_1,char *param_2,char *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;

  iVar4 = 0;
  *param_4 = 0;
  if ((param_2 != (char *)0x0) && (iVar6 = *param_1, 0 < iVar6)) {
    puVar5 = (undefined4 *)param_1[1];
    while( true ) {
      iVar2 = strcmp((char *)*puVar5,param_2);
      iVar4 = iVar4 + 1;
      if (iVar2 == 0) break;
      puVar5 = puVar5 + 4;
      if (iVar4 == iVar6) {
        return 0;
      }
    }
    iVar4 = puVar5[1];
    if (iVar4 < 1) {
      return 0;
    }
    iVar2 = puVar5[2];
    iVar6 = 0;
    do {
      iVar3 = strcmp(*(char **)(iVar2 + iVar6 * 8),param_3);
      iVar1 = iVar6 * 8;
      iVar6 = iVar6 + 1;
      if (iVar3 == 0) {
        *param_4 = *(undefined4 *)(iVar2 + iVar1 + 4);
        return 1;
      }
    } while (iVar4 != iVar6);
  }
  return 0;
}

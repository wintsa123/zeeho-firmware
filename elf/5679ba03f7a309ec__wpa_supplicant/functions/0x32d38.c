// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，操作全局量 DAT_000fb1d4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00032d38
// 地址：0x32d38
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_00032d38(char *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  piVar2 = &DAT_000fb1d4;
  iVar3 = 0;
  while( true ) {
    if (*piVar2 == 0) {
      return (undefined4 *)0x0;
    }
    if (((char *)piVar2[5] != (char *)0x0) &&
       (iVar1 = strcmp(param_1,(char *)piVar2[5]), iVar1 == 0)) break;
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 8;
  }
  return &DAT_000fb1d4 + iVar3 * 8;
}

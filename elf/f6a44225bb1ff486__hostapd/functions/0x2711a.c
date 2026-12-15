// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000270e8、FUN_00044d88、strlen、FUN_00044db2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002711a
// 地址：0x2711a
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002711a(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  int *piVar4;

  if (*(int *)(param_1 + 0x44c) == 0) {
    iVar1 = FUN_000270e8();
    if (iVar1 == 0) {
      return 0;
    }
  }
  else if (*(int *)(param_1 + 0x44c) == 3) {
    return 0;
  }
  if ((*(uint *)(param_1 + 0x180) & 0xc00) != 0) {
    FUN_00044d88(*(undefined4 *)(param_1 + 300));
    pcVar3 = *(char **)(param_1 + 0x124);
    *(undefined4 *)(param_1 + 300) = 0;
    if (pcVar3 != (char *)0x0) {
      sVar2 = strlen(pcVar3);
      iVar1 = FUN_00044db2(*(undefined4 *)(param_1 + 0x450),param_1 + 0xe0,
                           *(undefined4 *)(param_1 + 0x100),pcVar3,sVar2,0,param_3);
      *(int *)(param_1 + 300) = iVar1;
      if (iVar1 == 0) {
        return 0xffffffff;
      }
    }
    for (piVar4 = *(int **)(param_1 + 0x454); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      FUN_00044d88(piVar4[6]);
      pcVar3 = (char *)piVar4[1];
      sVar2 = strlen(pcVar3);
      iVar1 = FUN_00044db2(*(undefined4 *)(param_1 + 0x450),param_1 + 0xe0,
                           *(undefined4 *)(param_1 + 0x100),pcVar3,sVar2,piVar4[2]);
      piVar4[6] = iVar1;
      if (iVar1 == 0) {
        return 0xffffffff;
      }
    }
  }
  return 0;
}

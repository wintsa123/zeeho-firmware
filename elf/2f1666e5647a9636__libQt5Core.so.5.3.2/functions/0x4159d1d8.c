// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4159cd08，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4159d1d8
// 地址：0x4159d1d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4159d1d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x28);
  uVar3 = param_2;
  do {
    iVar2 = iVar2 + -1;
    if (iVar2 < 0) {
      return -1;
    }
    iVar1 = FUN_4159cd08(param_1,iVar2 * 5 + *(int *)(*(int *)(param_1 + 8) + 0x2c),param_2,param_3,
                         param_4,uVar3);
  } while (iVar1 == 0);
  return iVar2;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012f48，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013040
// 地址：0x13040
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00013040(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int local_24 [2];

  local_24[0] = param_3;
  if ((*(int *)(param_1 + 0xc) != 0) || (iVar1 = FUN_00012f48(), iVar1 != 0)) {
    do {
      (**(code **)(param_2 + 0x3c))
                (param_2,local_24,param_4,param_1 + 0xc,*(undefined4 *)(param_1 + 8));
      if (local_24[0] == param_4) {
        return *(undefined4 *)(param_1 + 0x10);
      }
      iVar1 = FUN_00012f48(param_1);
    } while (iVar1 != 0);
  }
  return 0;
}

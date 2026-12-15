// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024460，根据条件分支处理，返回处理结果。
// 名称：FUN_0001ca54
// 地址：0x1ca54
// 组件：unzip
// 反编译器：Ghidra 12.2

int FUN_0001ca54(uint param_1,uint param_2)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  if (param_1 < 0x1e8481) {
    if (param_1 < param_2) {
      iVar1 = FUN_00024460((param_2 - param_1) * 1000 + (param_1 >> 1),param_1);
      return -iVar1;
    }
    iVar1 = FUN_00024460((param_1 - param_2) * 1000 + (param_1 >> 1),param_1);
    return iVar1;
  }
  if (param_1 < param_2) {
    iVar1 = FUN_00024460((param_2 - param_1) + param_1 / 2000,param_1 / 1000);
    return -iVar1;
  }
  iVar1 = FUN_00024460((param_1 - param_2) + param_1 / 2000,param_1 / 1000);
  return iVar1;
}

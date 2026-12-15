// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_000a0344
// 地址：0xa0344
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000a0344(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  uint *puVar3;

  if (param_3 == 0) {
    return 0;
  }
  param_3 = param_3 + -1;
  puVar1 = (uint *)(param_1 + -4);
  puVar3 = (uint *)(param_2 + -4);
  do {
    puVar1 = puVar1 + 1;
    param_3 = param_3 + -1;
    puVar3 = puVar3 + 1;
    if (*puVar1 != *puVar3) {
      if (*puVar1 < *puVar3) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = 1;
      }
      return uVar2;
    }
  } while (param_3 != -1);
  return 0;
}

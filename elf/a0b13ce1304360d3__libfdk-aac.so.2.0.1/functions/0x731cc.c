// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000731cc
// 地址：0x731cc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000731cc(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;

  if (0 < param_3) {
    puVar1 = param_1 + param_3 * 2;
    do {
      *param_1 = param_2;
      param_1[1] = param_2;
      param_1 = param_1 + 2;
    } while (param_1 != puVar1);
  }
  return;
}

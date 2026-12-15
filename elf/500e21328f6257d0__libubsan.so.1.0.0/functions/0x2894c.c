// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果，反编译提示：通过 *param_1 + 0x78 处的函数指针间接调用。
// 名称：FUN_0002894c
// 地址：0x2894c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

int * FUN_0002894c(int *param_1)

{
  if (*(code **)(*param_1 + 0x78) != (code *)0x0) {
    (**(code **)(*param_1 + 0x78))();
  }
  return param_1;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffff001，返回处理结果。
// 名称：FUN_00020448
// 地址：0x20448
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00020448(uint param_1,int *param_2)

{
  if (param_1 < 0xfffff001) {
    return 0;
  }
  if (param_2 == (int *)0x0) {
    return 1;
  }
  *param_2 = -param_1;
  return 1;
}

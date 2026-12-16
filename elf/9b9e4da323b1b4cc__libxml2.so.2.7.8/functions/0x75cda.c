// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00075cda
// 地址：0x75cda
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00075cda(int *param_1)

{
  while( true ) {
    if (param_1 == (int *)0x0) {
      return 0;
    }
    if (*param_1 != 4) break;
    if (param_1[0x17] != 0) {
      return param_1[0x17];
    }
    param_1 = (int *)param_1[0x10];
  }
  return 0;
}

// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；包含循环遍历。
// 名称：FUN_00075ba0
// 地址：0x75ba0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00075ba0(int *param_1)

{
  while (param_1 != (int *)0x0) {
    param_1 = (int *)*param_1;
    (*xmlFree)();
  }
  return;
}

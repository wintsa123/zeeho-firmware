// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00076cc8
// 地址：0x76cc8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00076cc8(int *param_1)

{
  int *piVar1;

  if (param_1 != (int *)0x0) {
    if (*param_1 == 0) {
      (*xmlFree)();
      return;
    }
    do {
      piVar1 = (int *)*param_1;
      (*xmlFree)(param_1);
      param_1 = piVar1;
    } while (piVar1 != (int *)0x0);
  }
  return;
}

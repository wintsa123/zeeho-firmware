// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlFreeDoc、xmlRelaxNGFree，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009986c
// 地址：0x9986c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0009986c(int *param_1)

{
  int iVar1;

  while (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if (param_1[1] != 0) {
      (*xmlFree)();
    }
    if (param_1[2] != 0) {
      xmlFreeDoc();
    }
    if (param_1[4] != 0) {
      xmlRelaxNGFree();
    }
    (*xmlFree)(param_1);
    param_1 = (int *)iVar1;
  }
  return;
}

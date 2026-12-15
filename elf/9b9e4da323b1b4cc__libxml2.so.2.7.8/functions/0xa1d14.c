// 功能：实现 xmlFreeStreamCtxt：清理、释放相关资源或注销对象；根据条件分支处理，包含循环遍历。
// 名称：xmlFreeStreamCtxt
// 地址：0xa1d14
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlFreeStreamCtxt(int *param_1)

{
  int iVar1;

  while (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if (param_1[5] != 0) {
      (*xmlFree)();
    }
    (*xmlFree)(param_1);
    param_1 = (int *)iVar1;
  }
  return;
}

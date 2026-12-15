// 功能：实现 xmlBufferFree：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段。
// 名称：xmlBufferFree
// 地址：0x4d3c0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlBufferFree(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if ((param_1[3] == 3) && (param_1[4] != 0)) {
    (*xmlFree)();
    (*xmlFree)(param_1);
    return;
  }
  if (*param_1 == 0 || param_1[3] == 2) {
    (*xmlFree)(param_1);
    return;
  }
  (*xmlFree)();
  (*xmlFree)(param_1);
  return;
}

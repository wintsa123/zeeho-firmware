// 功能：实现 xmlFreeValidCtxt：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段。
// 名称：xmlFreeValidCtxt
// 地址：0x56810
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlFreeValidCtxt(int param_1)

{
  if (*(int *)(param_1 + 0x34) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}

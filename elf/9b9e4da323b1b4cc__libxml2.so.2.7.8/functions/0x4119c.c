// 功能：实现 xmlFreeNs：清理、释放相关资源或注销对象；根据条件分支处理，读写参数对象字段。
// 名称：xmlFreeNs
// 地址：0x4119c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlFreeNs(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 8) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    (*xmlFree)();
  }
  (*xmlFree)(param_1);
  return;
}

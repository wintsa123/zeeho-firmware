// 功能：实现 xmlXPathFreeNodeSetList：清理、释放相关资源或注销对象；根据条件分支处理。
// 名称：xmlXPathFreeNodeSetList
// 地址：0x5c616
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathFreeNodeSetList(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  (*xmlFree)();
  return;
}

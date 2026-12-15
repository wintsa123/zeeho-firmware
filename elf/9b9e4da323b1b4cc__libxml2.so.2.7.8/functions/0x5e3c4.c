// 功能：实现 xmlXPathFreeParserContext：清理、释放相关资源或注销对象；调用 xmlFreePatternList、xmlXPathFreeCompExpr，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathFreeParserContext
// 地址：0x5e3c4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathFreeParserContext(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    (*xmlFree)();
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    if (*(int *)(*(int *)(param_1 + 0x20) + 0x18) != 0) {
      xmlFreePatternList();
      *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x18) = 0;
    }
    xmlXPathFreeCompExpr(*(undefined4 *)(param_1 + 0x20));
  }
  (*xmlFree)(param_1);
  return;
}

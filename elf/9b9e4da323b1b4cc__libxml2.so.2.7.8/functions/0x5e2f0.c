// 功能：实现 xmlXPathFreeContext：清理、释放相关资源或注销对象；调用 FUN_00059a38、xmlXPathRegisteredNsCleanup、xmlXPathRegisteredFuncsCleanup、xmlXPathRegisteredVariablesCleanup、xmlResetError，根据条件分支处理，读写参数对象字段。
// 名称：xmlXPathFreeContext
// 地址：0x5e2f0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathFreeContext(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 200) != 0) {
    FUN_00059a38();
  }
  xmlXPathRegisteredNsCleanup(param_1);
  xmlXPathRegisteredFuncsCleanup(param_1);
  xmlXPathRegisteredVariablesCleanup(param_1);
  xmlResetError(param_1 + 0x88);
  (*xmlFree)(param_1);
  return;
}

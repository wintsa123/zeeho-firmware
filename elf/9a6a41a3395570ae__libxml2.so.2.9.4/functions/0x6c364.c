// 功能：实现 xmlXPathCastNodeToString：处理相关业务逻辑；调用 xmlNodeGetContent、FUN_00067d50，根据条件分支处理。
// 名称：xmlXPathCastNodeToString
// 地址：0x6c364
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathCastNodeToString(void)

{
  int iVar1;

  iVar1 = xmlNodeGetContent();
  if (iVar1 == 0) {
    FUN_00067d50();
    return;
  }
  return;
}

// 功能：实现 xmlXPathCastBooleanToString：处理相关业务逻辑；调用 xmlStrdup，使用字符串 "false"，并访问全局量 DAT_000cfd98，根据条件分支处理。
// 名称：xmlXPathCastBooleanToString
// 地址：0x6c110
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlXPathCastBooleanToString(int param_1)

{
  if (param_1 == 0) {
    xmlStrdup("false");
    return;
  }
  xmlStrdup(&DAT_000cfd98);
  return;
}

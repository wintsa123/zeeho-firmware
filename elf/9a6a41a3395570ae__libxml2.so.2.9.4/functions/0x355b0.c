// 功能：实现 xmlFreeParserCtxt：清理、释放相关资源或注销对象；调用 FUN_00034e5c，根据条件分支处理。
// 名称：xmlFreeParserCtxt
// 地址：0x355b0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlFreeParserCtxt(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00034e5c();
  return;
}

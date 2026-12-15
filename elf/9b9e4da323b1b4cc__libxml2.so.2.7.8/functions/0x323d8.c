// 功能：实现 xmlClearParserCtxt：清理、释放相关资源或注销对象；调用 xmlClearNodeInfoSeq、xmlCtxtReset，根据条件分支处理，读写参数对象字段。
// 名称：xmlClearParserCtxt
// 地址：0x323d8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlClearParserCtxt(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  xmlClearNodeInfoSeq(param_1 + 0x48);
  xmlCtxtReset(param_1);
  return;
}

// 功能：调用 X509_REQ_add_extensions_nid 并返回其结果。
// 名称：X509_REQ_add_extensions
// 地址：0x15c7b4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_REQ_add_extensions(X509_REQ *req,stack_st_X509_EXTENSION *exts)

{
  int iVar1;

  iVar1 = X509_REQ_add_extensions_nid(req,exts,0xac);
  return iVar1;
}

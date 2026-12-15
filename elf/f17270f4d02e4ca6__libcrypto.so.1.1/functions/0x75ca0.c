// 功能：实现 ASN1_PRINTABLESTRING_free：清理、释放相关资源或注销对象；调用 FUN_0006d5c8，根据条件分支处理。
// 名称：ASN1_PRINTABLESTRING_free
// 地址：0x75ca0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ASN1_PRINTABLESTRING_free(ASN1_STRING *a)

{
  if (a == (ASN1_STRING *)0x0) {
    return;
  }
  FUN_0006d5c8(a,a->flags & 0x80);
  return;
}

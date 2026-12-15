// 功能：实现 X509_NAME_cmp：处理相关业务逻辑；调用 i2d_X509_NAME、memcmp，根据条件分支处理，返回处理结果。
// 名称：X509_NAME_cmp
// 地址：0x15addc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_NAME_cmp(X509_NAME *a,X509_NAME *b)

{
  int iVar1;
  size_t __n;

  if ((((a->canon_enc == (uchar *)0x0) || (a->modified != 0)) &&
      (iVar1 = i2d_X509_NAME(a,(uchar **)0x0), iVar1 < 0)) ||
     (((b->canon_enc == (uchar *)0x0 || (b->modified != 0)) &&
      (iVar1 = i2d_X509_NAME(b,(uchar **)0x0), iVar1 < 0)))) {
    iVar1 = -2;
  }
  else {
    __n = a->canon_enclen;
    iVar1 = __n - b->canon_enclen;
    if ((iVar1 == 0) && (__n != 0)) {
      iVar1 = memcmp(a->canon_enc,b->canon_enc,__n);
      return iVar1;
    }
  }
  return iVar1;
}

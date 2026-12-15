// 功能：实现 OCSP_REQ_CTX_add1_header：设置、写入或发送数据；调用 BIO_puts、BIO_write，使用字符串 "\r "，根据条件分支处理，返回处理结果。
// 名称：OCSP_REQ_CTX_add1_header
// 地址：0x1f33c4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int OCSP_REQ_CTX_add1_header(OCSP_REQ_CTX *rctx,char *name,char *value)

{
  int iVar1;
  BIO *b;

  if (name == (char *)0x0) {
    return 0;
  }
  iVar1 = BIO_puts(*(BIO **)(rctx + 0x10),name);
  if (0 < iVar1) {
    b = *(BIO **)(rctx + 0x10);
    if (value != (char *)0x0) {
      iVar1 = BIO_write(b,": ",2);
      if (iVar1 != 2) {
        return 0;
      }
      iVar1 = BIO_puts(*(BIO **)(rctx + 0x10),value);
      if (iVar1 < 1) {
        return 0;
      }
      b = *(BIO **)(rctx + 0x10);
    }
    iVar1 = BIO_write(b,"\r\n",2);
    if (iVar1 == 2) {
      *(undefined4 *)rctx = 0x1009;
      return 1;
    }
  }
  return 0;
}

// 功能：实现 BIO_new_accept：初始化、分配或创建对象并建立所需关联；调用 BIO_s_accept、BIO_new、BIO_ctrl、BIO_free，根据条件分支处理，返回处理结果。
// 名称：BIO_new_accept
// 地址：0x7e3a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIO * BIO_new_accept(char *host_port)

{
  BIO_METHOD *type;
  BIO *bp;
  long lVar1;

  type = BIO_s_accept();
  bp = BIO_new(type);
  if ((bp == (BIO *)0x0) || (lVar1 = BIO_ctrl(bp,0x76,0,host_port), lVar1 != 0)) {
    return bp;
  }
  BIO_free(bp);
  return (BIO *)0x0;
}

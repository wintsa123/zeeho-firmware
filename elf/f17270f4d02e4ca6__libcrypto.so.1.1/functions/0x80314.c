// 功能：实现 BIO_new_fp：初始化、分配或创建对象并建立所需关联；调用 BIO_s_file、BIO_new、BIO_set_flags、BIO_ctrl，根据条件分支处理，返回处理结果。
// 名称：BIO_new_fp
// 地址：0x80314
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIO * BIO_new_fp(FILE *stream,int close_flag)

{
  BIO_METHOD *type;
  BIO *b;

  type = BIO_s_file();
  b = BIO_new(type);
  if (b != (BIO *)0x0) {
    BIO_set_flags(b,0);
    BIO_ctrl(b,0x6a,close_flag,stream);
  }
  return b;
}

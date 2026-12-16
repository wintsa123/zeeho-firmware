// 功能：实现 BIO_ctrl_reset_read_request：清理、释放相关资源或注销对象；调用 BIO_ctrl，返回处理结果。
// 名称：BIO_ctrl_reset_read_request
// 地址：0x7eaf0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BIO_ctrl_reset_read_request(BIO *b)

{
  long lVar1;

  lVar1 = BIO_ctrl(b,0x93,0,(void *)0x0);
  return (uint)(lVar1 != 0);
}

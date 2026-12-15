// 功能：将调用转交给 md5_block_data_order。
// 名称：MD5_Transform
// 地址：0x1575bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void MD5_Transform(MD5_CTX *c,uchar *b)

{
  md5_block_data_order(c,b,1);
  return;
}

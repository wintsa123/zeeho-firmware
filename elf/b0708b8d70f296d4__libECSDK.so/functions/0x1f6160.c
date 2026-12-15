// 功能：将调用转交给 FUN_001f52b0。
// 名称：SHA256_Transform
// 地址：0x1f6160
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void SHA256_Transform(SHA256_CTX *c,uchar *data)

{
  FUN_001f52b0(c,data,1);
  return;
}

// 功能：实现 SHA512_Transform：转换、编码或序列化数据；调用 memcpy、FUN_001f6548，根据条件分支处理。
// 名称：SHA512_Transform
// 地址：0x1fa498
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void SHA512_Transform(SHA512_CTX *c,uchar *data)

{
  if (((uint)data & 7) != 0) {
    data = memcpy(&c->u,data,0x80);
  }
  FUN_001f6548(c,data,1);
  return;
}

// 功能：实现 SEED_ecb_encrypt：转换、编码或序列化数据；调用 SEED_decrypt、SEED_encrypt，根据条件分支处理。
// 名称：SEED_ecb_encrypt
// 地址：0x140614
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void SEED_ecb_encrypt(uchar *in,uchar *out,SEED_KEY_SCHEDULE *ks,int enc)

{
  if (enc == 0) {
    SEED_decrypt(in,out,ks);
    return;
  }
  SEED_encrypt(in,out,ks);
  return;
}

// 功能：实现 RC2_ecb_encrypt：转换、编码或序列化数据；调用 RC2_decrypt、RC2_encrypt，根据条件分支处理。
// 名称：RC2_ecb_encrypt
// 地址：0x1346e4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void RC2_ecb_encrypt(uchar *in,uchar *out,RC2_KEY *key,int enc)

{
  undefined8 local_10;

  local_10 = *(undefined8 *)in;
  if (enc == 0) {
    RC2_decrypt((ulong *)&local_10,key);
  }
  else {
    RC2_encrypt((ulong *)&local_10,key);
  }
  *out = (uchar)local_10;
  out[2] = (uchar)((ulonglong)local_10 >> 0x10);
  out[4] = (uchar)((ulonglong)local_10 >> 0x20);
  out[3] = (uchar)((ulonglong)local_10 >> 0x18);
  out[1] = (uchar)((ulonglong)local_10 >> 8);
  out[5] = (uchar)((ulonglong)local_10 >> 0x28);
  out[6] = (uchar)((ulonglong)local_10 >> 0x30);
  out[7] = (uchar)((ulonglong)local_10 >> 0x38);
  return;
}

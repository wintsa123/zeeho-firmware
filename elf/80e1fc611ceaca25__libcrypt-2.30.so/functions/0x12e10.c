// 功能：将调用转交给 setkey_r。
// 名称：setkey
// 地址：0x12e10
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

void setkey(char *__key)

{
  setkey_r(__key,&DAT_0002e0f4);
  return;
}

// 功能：Parcel：写入 ByteArray。
// 名称：writeByteArray
// 地址：0x2bbc2
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::writeByteArray(unsigned int, unsigned char const*) */

void __thiscall android::Parcel::writeByteArray(Parcel *this,uint param_1,uchar *param_2)

{
  int iVar1;

  if (param_2 == (uchar *)0x0) {
    writeAligned<int>(this,-1);
    return;
  }
  iVar1 = writeAligned<unsigned_int>(this,param_1);
  if (iVar1 == 0) {
    write(this,param_2,param_1);
    return;
  }
  return;
}

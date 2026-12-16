// 功能：Parcel：设置 数据。
// 名称：setData
// 地址：0x2b326
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::setData(unsigned char const*, unsigned int) */

int __thiscall android::Parcel::setData(Parcel *this,uchar *param_1,uint param_2)

{
  int iVar1;
  void *__dest;

  iVar1 = restartWrite(this,param_2);
  if (iVar1 == 0) {
    __dest = (void *)data(this);
    memcpy(__dest,param_1,param_2);
    *(uint *)(this + 8) = param_2;
    this[0x24] = (Parcel)0x0;
  }
  return iVar1;
}

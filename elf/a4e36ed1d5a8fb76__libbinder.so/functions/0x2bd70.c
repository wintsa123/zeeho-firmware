// 功能：Parcel：读取 String16Inplace。
// 名称：readString16Inplace
// 地址：0x2bd70
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::readString16Inplace(unsigned int*) const */

void __thiscall android::Parcel::readString16Inplace(Parcel *this,uint *param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = readInt32();
  if (uVar1 < 0x7fffffff) {
    *param_1 = uVar1;
    iVar2 = readInplace(this,(uVar1 + 1) * 2);
    if (iVar2 != 0) {
      return;
    }
  }
  *param_1 = 0;
  return;
}

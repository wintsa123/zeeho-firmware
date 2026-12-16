// 功能：实现 growData：处理相关业务逻辑；调用 android::Parcel::growData、continueWrite，根据条件分支处理，返回处理结果。
// 名称：growData
// 地址：0x2b13a
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::growData(unsigned int) */

undefined4 __thiscall android::Parcel::growData(Parcel *this,uint param_1)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = (*(uint *)(this + 8) + param_1) * 3;
  if (*(uint *)(this + 8) < uVar1 >> 1) {
    uVar2 = continueWrite(this,uVar1 >> 1);
    return uVar2;
  }
  return 0xfffffff4;
}

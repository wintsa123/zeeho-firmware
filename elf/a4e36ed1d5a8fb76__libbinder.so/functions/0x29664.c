// 功能：实现 pingBinder：处理相关业务逻辑；调用 android::BpBinder::pingBinder、Parcel::Parcel、Parcel::dataSize、Parcel::readInt32、Parcel::~Parcel，根据条件分支处理，返回处理结果。
// 名称：pingBinder
// 地址：0x29664
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpBinder::pingBinder() */

int __thiscall android::BpBinder::pingBinder(BpBinder *this)

{
  int iVar1;
  uint uVar2;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  Parcel::Parcel(aPStack_78);
  Parcel::Parcel(aPStack_48);
  iVar1 = (**(code **)(*(int *)this + 0x14))(this,0x5f504e47,aPStack_78,aPStack_48,0);
  if (iVar1 == 0) {
    uVar2 = Parcel::dataSize(aPStack_48);
    if (uVar2 < 4) {
      iVar1 = -0x3d;
    }
    else {
      iVar1 = Parcel::readInt32();
    }
  }
  Parcel::~Parcel(aPStack_48);
  Parcel::~Parcel(aPStack_78);
  return iVar1;
}

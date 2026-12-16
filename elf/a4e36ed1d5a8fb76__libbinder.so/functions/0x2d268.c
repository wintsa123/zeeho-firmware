// 功能：实现 talkWithDriver：处理相关业务逻辑；调用 android::IPCThreadState::talkWithDriver、Parcel::dataPosition、Parcel::dataSize、Parcel::data、Parcel::dataCapacity，操作全局量 LAB_0002d27a，根据条件分支处理，包含循环遍历。
// 名称：talkWithDriver
// 地址：0x2d268
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::talkWithDriver(bool) */

int __thiscall android::IPCThreadState::talkWithDriver(IPCThreadState *this,bool param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  Parcel *this_00;
  Parcel *this_01;
  int local_38;
  uint local_34;
  undefined4 local_30;
  int local_2c;
  uint local_28;
  undefined4 local_24;

  if (*(int *)(*(int *)this + 4) < 1) {
LAB_0002d27a:
    iVar1 = -9;
  }
  else {
    this_00 = (Parcel *)(this + 0x30);
    this_01 = (Parcel *)(this + 0x60);
    uVar2 = Parcel::dataPosition(this_00);
    uVar3 = Parcel::dataSize(this_00);
    if ((param_1) && (uVar2 < uVar3)) {
      local_38 = 0;
    }
    else {
      local_38 = Parcel::dataSize(this_01);
    }
    local_30 = Parcel::data(this_01);
    if ((param_1) && (uVar3 <= uVar2)) {
      local_2c = Parcel::dataCapacity(this_00);
      local_24 = Parcel::data(this_00);
    }
    else {
      local_2c = 0;
      local_24 = 0;
    }
    if (local_2c != 0 || local_38 != 0) {
      local_34 = 0;
      local_28 = 0;
      do {
        iVar1 = ioctl(*(int *)(*(int *)this + 4),0xc0186201,&local_38);
        if (iVar1 < 0) {
          piVar4 = __errno_location();
          iVar1 = -*piVar4;
        }
        else {
          iVar1 = 0;
        }
        uVar2 = local_34;
        if (*(int *)(*(int *)this + 4) < 1) goto LAB_0002d27a;
      } while (iVar1 == -4);
      if (iVar1 < 0) {
        return iVar1;
      }
      if (local_34 != 0) {
        uVar3 = Parcel::dataSize(this_01);
        if (uVar2 < uVar3) {
          Parcel::remove((uint)this_01,0);
        }
        else {
          Parcel::setDataSize(this_01,0);
        }
      }
      if (local_28 != 0) {
        Parcel::setDataSize(this_00,local_28);
        Parcel::setDataPosition(this_00,0);
      }
    }
    iVar1 = 0;
  }
  return iVar1;
}

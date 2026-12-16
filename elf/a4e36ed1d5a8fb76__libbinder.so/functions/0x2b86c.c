// 功能：Parcel：写入 String8。
// 名称：writeString8
// 地址：0x2b86c
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::writeString8(android::String8 const&) */

void __thiscall android::Parcel::writeString8(Parcel *this,String8 *param_1)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;

  iVar1 = writeInt32((int)this);
  pvVar2 = *(void **)param_1;
  if (pvVar2 == (void *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(uint *)((int)pvVar2 + -0xc);
    if (uVar3 == 1) {
      return;
    }
  }
  if (iVar1 == 0) {
    write(this,pvVar2,uVar3);
    return;
  }
  return;
}

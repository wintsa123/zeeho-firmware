// 功能：Parcel：读取 Object。
// 名称：readObject
// 地址：0x2a768
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::readObject(bool) const */

int __thiscall android::Parcel::readObject(Parcel *this,bool param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = *(uint *)(this + 0x10);
  if (uVar4 + 0x10 <= *(uint *)(this + 8)) {
    *(uint *)(this + 0x10) = uVar4 + 0x10;
    iVar1 = *(int *)(this + 4) + uVar4;
    if (((!param_1) && (*(int *)(iVar1 + 0xc) == 0)) && (*(int *)(iVar1 + 8) == 0)) {
      return iVar1;
    }
    iVar2 = *(int *)(this + 0x14);
    uVar5 = *(uint *)(this + 0x18);
    uVar3 = *(uint *)(this + 0x20);
    if (uVar5 != 0) {
      if (uVar3 < uVar5) {
        for (; (uVar3 < uVar5 - 1 && (*(uint *)(iVar2 + uVar3 * 4) < uVar4)); uVar3 = uVar3 + 1) {
        }
      }
      else {
        uVar3 = uVar5 - 1;
      }
      if (*(uint *)(iVar2 + uVar3 * 4) == uVar4) {
LAB_0002a7b2:
        *(uint *)(this + 0x20) = uVar3 + 1;
        return iVar1;
      }
      for (; (uVar3 != 0 && (uVar4 < *(uint *)(iVar2 + uVar3 * 4))); uVar3 = uVar3 - 1) {
      }
      if (*(uint *)(iVar2 + uVar3 * 4) == uVar4) goto LAB_0002a7b2;
    }
    __android_log_print(5,"Parcel",
                        "Attempt to read object from Parcel %p at offset %zu that is not in the object list"
                        ,this,uVar4,param_1);
  }
  return 0;
}

// 功能：实现 read：查询、读取或获取所需数据；调用 android::Parcel::read、CARRY4、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：read
// 地址：0x2a5e4
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::read(void*, unsigned int) const */

undefined4 __thiscall android::Parcel::read(Parcel *this,void *param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *(uint *)(this + 0x10);
  uVar3 = param_2 + 3 & 0xfffffffc;
  if (((CARRY4(uVar2,uVar3)) || (*(uint *)(this + 8) < uVar2 + uVar3)) || (uVar3 < param_2)) {
    uVar1 = 0xffffffc3;
  }
  else {
    memcpy(param_1,(void *)(*(int *)(this + 4) + uVar2),param_2);
    uVar1 = 0;
    *(uint *)(this + 0x10) = uVar3 + *(int *)(this + 0x10);
  }
  return uVar1;
}

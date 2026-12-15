// 功能：实现 remove：清理、释放相关资源或注销对象；调用 android::Parcel::remove、__android_log_assert、Parcel::remove、CARRY4、memcpy，使用字符串 "Parcel"，根据条件分支处理，读写参数对象字段。
// 名称：remove
// 地址：0x2a5cc
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::remove(unsigned int, unsigned int) */

undefined4 android::Parcel::remove(uint param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  void *__dest;
  uint __n;
  int extraout_r3;
  uint uVar3;
  uint uVar4;

  __android_log_assert(0,"Parcel","Parcel::remove() not yet implemented!");
  uVar1 = (uint)*(byte *)(extraout_r3 + 1);
  uVar3 = *(uint *)(uVar1 + 0x10);
  uVar4 = __n + 3 & 0xfffffffc;
  if (((CARRY4(uVar3,uVar4)) || (*(uint *)(uVar1 + 8) < uVar3 + uVar4)) || (uVar4 < __n)) {
    uVar2 = 0xffffffc3;
  }
  else {
    memcpy(__dest,(void *)(*(int *)(uVar1 + 4) + uVar3),__n);
    uVar2 = 0;
    *(uint *)(uVar1 + 0x10) = uVar4 + *(int *)(uVar1 + 0x10);
  }
  return uVar2;
}

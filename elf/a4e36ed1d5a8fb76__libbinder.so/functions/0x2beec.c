// 功能：实现 read：构造异常对象并抛出异常；调用 android::Parcel::read、readInt32、readInplace、operator_new__、__cxa_throw_bad_array_new_length，使用字符串 "Parcel"，并访问全局量 LAB_0002bf2a，根据条件分支处理。
// 名称：read
// 地址：0x2beec
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::read(android::Parcel::FlattenableHelperInterface&) const */

int __thiscall android::Parcel::read(Parcel *this,FlattenableHelperInterface *param_1)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;
  void *pvVar9;

  iVar1 = readInt32();
  pvVar2 = (void *)readInt32();
  iVar3 = readInplace(this,iVar1 + 3U & 0xfffffffc);
  if (iVar3 == 0) {
    return -0x16;
  }
  if (pvVar2 != (void *)0x0) {
    if (pvVar2 < (void *)0x1fffffff) {
      pvVar4 = operator_new__((int)pvVar2 << 2);
      goto LAB_0002bf2a;
    }
    __cxa_throw_bad_array_new_length();
  }
  pvVar4 = pvVar2;
LAB_0002bf2a:
  iVar8 = 0;
  for (pvVar9 = (void *)0x0; pvVar9 != pvVar2; pvVar9 = (void *)((int)pvVar9 + 1)) {
    if (iVar8 != 0) goto LAB_0002bfa4;
    iVar5 = readFileDescriptor(this);
    iVar5 = dup(iVar5);
    *(int *)((int)pvVar4 + (int)pvVar9 * 4) = iVar5;
    if (iVar5 < 0) {
      piVar6 = __errno_location();
      iVar8 = -0x16;
      pcVar7 = strerror(*piVar6);
      __android_log_print(6,"Parcel",
                          "dup() failed in Parcel::read, i is %zu, fds[i] is %d, fd_count is %zu, error: %s"
                          ,pvVar9,iVar5,pvVar2,pcVar7);
    }
  }
  if (iVar8 == 0) {
    iVar8 = (**(code **)(*(int *)param_1 + 0xc))(param_1,iVar3,iVar1,pvVar4,pvVar2);
  }
  if (pvVar2 != (void *)0x0) {
LAB_0002bfa4:
    if (pvVar4 != (void *)0x0) {
      operator_delete__(pvVar4);
    }
  }
  return iVar8;
}

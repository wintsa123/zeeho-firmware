// 功能：实现 flistxattr：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "flistxattr"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：flistxattr
// 地址：0x710d4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

ssize_t flistxattr(int __fd,char *__list,size_t __size)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ssize_t sVar8;
  int iVar9;
  undefined4 local_448;
  undefined4 local_444;
  uint local_440;
  undefined **local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000710ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sVar8 = (*DAT_0015b2f8)();
    return sVar8;
  }
  local_43c = &__DT_PLTGOT;
  if (DAT_0015e9ec == 0) {
    local_440 = __fd;
    FUN_000d9ddc();
    __fd = local_440;
  }
  uVar3 = (*DAT_0015b2f8)(__fd,__list,__size);
  if ((int)uVar3 < 1 || (__list == (char *)0x0 || __size == 0)) {
    return uVar3;
  }
  if (CARRY4((uint)__list,uVar3)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_444 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_43c[0xe9][0x11];
    if (DAT_0015e9ec != 0) {
      iVar9 = FUN_000dbd74();
      if (iVar9 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_444,&local_448,0,0,0,0);
        }
      }
      else {
        local_440 = (uint)*(byte *)(iVar9 + 0x6d90);
        if (local_440 == 0) {
          local_448 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar9);
          uVar2 = local_440;
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_444,&local_448,local_440,local_448,uVar6,cVar1);
          *(char *)(iVar9 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(__list,uVar3,&local_438);
  }
  if ((int)uVar3 < 0x21) {
    iVar9 = (int)*(char *)(((uint)__list >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)__list & 7))) goto LAB_00070e9c;
    iVar9 = (int)*(char *)(((uint)(__list + (uVar3 - 1)) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(__list + (uVar3 - 1)) & 7))) goto LAB_00070e9c;
  }
  else {
    if ((0x40 < (int)uVar3) ||
       ((iVar9 = (int)*(char *)(((uint)__list >> 3) + 0x20000000), iVar9 != 0 &&
        (iVar9 <= (int)((uint)__list & 7))))) goto LAB_00070e9c;
    iVar9 = (int)*(char *)(((uint)(__list + (uVar3 >> 2)) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(__list + (uVar3 >> 2)) & 7))) goto LAB_00070e9c;
    iVar9 = (int)*(char *)(((uint)(__list + (uVar3 - 1)) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(__list + (uVar3 - 1)) & 7))) goto LAB_00070e9c;
    iVar9 = (int)*(char *)(((uint)(__list + (uVar3 * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(__list + (uVar3 * 3 >> 2)) & 7))) goto LAB_00070e9c;
  }
  iVar9 = (int)*(char *)(((uint)(__list + (uVar3 >> 1)) >> 3) + 0x20000000);
  if (iVar9 == 0) {
    return uVar3;
  }
  if ((int)((uint)(__list + (uVar3 >> 1)) & 7) < iVar9) {
    return uVar3;
  }
LAB_00070e9c:
  iVar9 = __asan_region_is_poisoned(__list,uVar3);
  if ((iVar9 != 0) && (iVar4 = FUN_000da72c("flistxattr"), iVar4 == 0)) {
    iVar5 = FUN_000da774();
    if (iVar5 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar4;
      local_430 = iVar4;
      local_2c = iVar4;
      uVar6 = FUN_000e833c();
      cVar1 = local_43c[0xe9][0x11];
      local_434 = iVar4;
      if (DAT_0015e9ec != 0) {
        local_43c = (undefined **)FUN_000dbd74();
        if (local_43c == (undefined **)0x0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar6,&local_448,0,0,0,0);
          }
        }
        else if (*(char *)(local_43c + 0x1b64) == '\0') {
          local_440 = FUN_000dab68();
          uVar7 = FUN_000dab9c(local_43c);
          *(undefined1 *)(local_43c + 0x1b64) = 1;
          FUN_000e88fc(&local_438,0x100,uVar6,&local_448,0,local_440,uVar7,cVar1);
          *(undefined1 *)(local_43c + 0x1b64) = 0;
        }
      }
      iVar4 = FUN_000da818(&local_438);
      if (iVar4 != 0) {
        return uVar3;
      }
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,&local_448,&local_438,iVar9,1,uVar3,0,0);
  }
  return uVar3;
}

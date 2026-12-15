// 功能：实现 __sanitizer_syscall_pre_impl_sigaction：处理相关业务逻辑；调用 __asan_region_is_poisoned、FUN_000e833c、FUN_000d7bcc、FUN_000dbd74、FUN_000e88fc，操作全局量 LAB_000b8bd0、LAB_000b8c80，根据条件分支处理，读写参数对象字段。
// 名称：__sanitizer_syscall_pre_impl_sigaction
// 地址：0xb8ba8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_syscall_pre_impl_sigaction(undefined4 param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_440;
  undefined **local_43c;
  undefined1 *local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined1 auStack_42c [1024];
  undefined4 local_2c;

  local_43c = &__DT_PLTGOT;
  if (param_2 == 0) {
    return;
  }
  if (param_2 < 0xfffffffc) {
    iVar4 = (int)*(char *)((param_2 >> 3) + 0x20000000);
    if (iVar4 == 0) goto LAB_000b8bd0;
LAB_000b8c80:
    if ((int)(param_2 & 7) < iVar4) goto LAB_000b8bd0;
LAB_000b8c88:
    iVar4 = __asan_region_is_poisoned(param_2,4);
    if (iVar4 != 0) {
      uVar2 = FUN_000e833c();
      FUN_000d7bcc(uVar2,&local_440,&local_438,iVar4,0,4,0,0);
    }
  }
  else {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar2 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_43c[0xe9][0x11];
    if (*(int *)local_43c[0x1db] != 0) {
      iVar4 = FUN_000dbd74();
      if (iVar4 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,uVar2,&local_440,0,0,0,0);
        }
      }
      else if (*(char *)(iVar4 + 0x6d90) == '\0') {
        local_440 = FUN_000dab68();
        uVar3 = FUN_000dab9c(iVar4);
        *(undefined1 *)(iVar4 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,uVar2,&local_440,0,local_440,uVar3,cVar1);
        *(undefined1 *)(iVar4 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(param_2,4,&local_438);
    iVar4 = (int)*(char *)((param_2 >> 3) + 0x20000000);
    if (iVar4 != 0) goto LAB_000b8c80;
LAB_000b8bd0:
    iVar4 = (int)*(char *)((param_2 + 3 >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)(param_2 + 3 & 7))) goto LAB_000b8c88;
    iVar4 = (int)*(char *)((param_2 + 2 >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)(param_2 + 2 & 7))) goto LAB_000b8c88;
  }
  uVar5 = param_2 + 4;
  if (0xfffffffa < uVar5 && param_2 != 0xfffffff7) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar2 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_43c[0xe9][0x11];
    if (*(int *)local_43c[0x1db] != 0) {
      iVar4 = FUN_000dbd74();
      if (iVar4 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,uVar2,&local_440,0,0,0,0);
        }
      }
      else if (*(char *)(iVar4 + 0x6d90) == '\0') {
        local_440 = FUN_000dab68();
        uVar3 = FUN_000dab9c(iVar4);
        *(undefined1 *)(iVar4 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,uVar2,&local_440,0,local_440,uVar3,cVar1);
        *(undefined1 *)(iVar4 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(uVar5,4,&local_438);
  }
  iVar4 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
  if ((iVar4 == 0) || ((int)(uVar5 & 7) < iVar4)) {
    iVar4 = (int)*(char *)((param_2 + 7 >> 3) + 0x20000000);
    if ((iVar4 == 0) || ((int)(param_2 + 7 & 7) < iVar4)) {
      iVar4 = (int)*(char *)((param_2 + 6 >> 3) + 0x20000000);
      if ((iVar4 == 0) || ((int)(param_2 + 6 & 7) < iVar4)) goto LAB_000b8c3a;
    }
  }
  iVar4 = __asan_region_is_poisoned(uVar5,4);
  if (iVar4 != 0) {
    uVar2 = FUN_000e833c();
    FUN_000d7bcc(uVar2,&local_440,&local_438,iVar4,0,4,0,0);
  }
LAB_000b8c3a:
  uVar5 = param_2 + 0xc;
  if (0xfffffff6 < uVar5 && param_2 != 0xffffffeb) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar2 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_43c[0xe9][0x11];
    if (*(int *)local_43c[0x1db] != 0) {
      iVar4 = FUN_000dbd74();
      if (iVar4 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,uVar2,&local_440,0,0,0,0);
        }
      }
      else if (*(char *)(iVar4 + 0x6d90) == '\0') {
        local_43c = (undefined **)FUN_000dab68();
        uVar3 = FUN_000dab9c(iVar4);
        *(undefined1 *)(iVar4 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,uVar2,&local_440,0,local_43c,uVar3,cVar1);
        *(undefined1 *)(iVar4 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(uVar5,8,&local_438);
  }
  iVar4 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
  if ((iVar4 == 0) || ((int)(uVar5 & 7) < iVar4)) {
    iVar4 = (int)*(char *)((param_2 + 0x13 >> 3) + 0x20000000);
    if ((iVar4 == 0) || ((int)(param_2 + 0x13 & 7) < iVar4)) {
      iVar4 = (int)*(char *)((param_2 + 0x10 >> 3) + 0x20000000);
      if (iVar4 == 0) {
        return;
      }
      if ((int)(param_2 + 0x10 & 7) < iVar4) {
        return;
      }
    }
  }
  iVar4 = __asan_region_is_poisoned(uVar5,8);
  if (iVar4 != 0) {
    uVar2 = FUN_000e833c();
    FUN_000d7bcc(uVar2,&local_440,&local_438,iVar4,0,8,0,0);
  }
  return;
}

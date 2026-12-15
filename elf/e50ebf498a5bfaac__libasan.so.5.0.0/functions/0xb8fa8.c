// 功能：实现 __sanitizer_syscall_pre_impl_rt_sigaction：处理相关业务逻辑；调用 __asan_region_is_poisoned、FUN_000e833c、FUN_000d7bcc、FUN_000dbd74、FUN_000e88fc，操作全局量 LAB_000b8fd4、LAB_000b9096，根据条件分支处理，读写参数对象字段。
// 名称：__sanitizer_syscall_pre_impl_rt_sigaction
// 地址：0xb8fa8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_syscall_pre_impl_rt_sigaction
               (undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_448 [4];
  undefined4 local_444;
  uint local_440;
  uint local_43c;
  undefined1 *local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined1 auStack_42c [1024];
  undefined4 local_2c;

  if (param_2 == 0) {
    return;
  }
  if (param_2 < 0xfffffffc) {
    iVar6 = (int)*(char *)((param_2 >> 3) + 0x20000000);
    if (iVar6 == 0) goto LAB_000b8fd4;
LAB_000b9096:
    if ((int)(param_2 & 7) < iVar6) goto LAB_000b8fd4;
LAB_000b909e:
    iVar6 = __asan_region_is_poisoned(param_2,4);
    if (iVar6 != 0) {
      uVar3 = FUN_000e833c();
      FUN_000d7bcc(uVar3,auStack_448,&local_438,iVar6,0,4,0,0);
    }
  }
  else {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar3 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      local_43c = FUN_000dbd74();
      if (local_43c == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,uVar3,auStack_448,0,0,0,0);
        }
      }
      else {
        local_440 = (uint)*(byte *)(local_43c + 0x6d90);
        if (local_440 == 0) {
          local_444 = FUN_000dab68();
          uVar2 = local_43c;
          uVar4 = FUN_000dab9c(local_43c);
          uVar5 = local_440;
          *(undefined1 *)(uVar2 + 0x6d90) = 1;
          local_43c = uVar2;
          FUN_000e88fc(&local_438,0x100,uVar3,auStack_448,local_440,local_444,uVar4,cVar1);
          *(char *)(local_43c + 0x6d90) = (char)uVar5;
        }
      }
    }
    FUN_000d7844(param_2,4,&local_438);
    iVar6 = (int)*(char *)((param_2 >> 3) + 0x20000000);
    if (iVar6 != 0) goto LAB_000b9096;
LAB_000b8fd4:
    iVar6 = (int)*(char *)((param_2 + 3 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(param_2 + 3 & 7))) goto LAB_000b909e;
    iVar6 = (int)*(char *)((param_2 + 2 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(param_2 + 2 & 7))) goto LAB_000b909e;
  }
  local_43c = param_2 + 4;
  if (0xfffffffa < local_43c && param_2 != 0xfffffff7) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar3 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,uVar3,auStack_448,0,0,0,0);
        }
      }
      else {
        local_440 = (uint)*(byte *)(iVar6 + 0x6d90);
        if (local_440 == 0) {
          local_444 = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar6);
          uVar5 = local_440;
          *(undefined1 *)(iVar6 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar3,auStack_448,local_440,local_444,uVar4,cVar1);
          *(char *)(iVar6 + 0x6d90) = (char)uVar5;
        }
      }
    }
    FUN_000d7844(local_43c,4,&local_438);
  }
  iVar6 = (int)*(char *)((local_43c >> 3) + 0x20000000);
  if ((iVar6 == 0) || ((int)(local_43c & 7) < iVar6)) {
    iVar6 = (int)*(char *)((local_43c + 3 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(local_43c + 3 & 7))) goto LAB_000b9140;
    iVar6 = (int)*(char *)((local_43c + 2 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(local_43c + 2 & 7))) goto LAB_000b9140;
  }
  else {
LAB_000b9140:
    iVar6 = __asan_region_is_poisoned(local_43c,4);
    if (iVar6 != 0) {
      uVar3 = FUN_000e833c();
      FUN_000d7bcc(uVar3,auStack_448,&local_438,iVar6,0,4,0,0);
    }
  }
  param_2 = param_2 + 0xc;
  local_43c = param_2 + param_4;
  if (CARRY4(param_2,param_4)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_440 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_440,auStack_448,0,0,0,0);
        }
      }
      else if (*(char *)(iVar6 + 0x6d90) == '\0') {
        local_444 = FUN_000dab68();
        uVar3 = FUN_000dab9c(iVar6);
        *(undefined1 *)(iVar6 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,local_440,auStack_448,0,local_444,uVar3,cVar1);
        *(undefined1 *)(iVar6 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(param_2,param_4,&local_438);
  }
  if (param_4 == 0) {
    return;
  }
  if (param_4 < 0x21) {
    iVar6 = (int)*(char *)((param_2 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(param_2 & 7))) goto LAB_000b91cc;
    iVar6 = (int)*(char *)((local_43c - 1 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(local_43c - 1 & 7))) goto LAB_000b91cc;
  }
  else {
    if ((0x40 < param_4) ||
       ((iVar6 = (int)*(char *)((param_2 >> 3) + 0x20000000), iVar6 != 0 &&
        (iVar6 <= (int)(param_2 & 7))))) goto LAB_000b91cc;
    uVar5 = param_2 + (param_4 >> 2);
    iVar6 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(uVar5 & 7))) goto LAB_000b91cc;
    iVar6 = (int)*(char *)((local_43c - 1 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(local_43c - 1 & 7))) goto LAB_000b91cc;
    uVar5 = param_2 + (param_4 * 3 >> 2);
    iVar6 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(uVar5 & 7))) goto LAB_000b91cc;
  }
  uVar5 = param_2 + (param_4 >> 1);
  iVar6 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
  if (iVar6 == 0) {
    return;
  }
  if ((int)(uVar5 & 7) < iVar6) {
    return;
  }
LAB_000b91cc:
  iVar6 = __asan_region_is_poisoned(param_2,param_4);
  if (iVar6 != 0) {
    uVar3 = FUN_000e833c();
    FUN_000d7bcc(uVar3,auStack_448,&local_438,iVar6,0,param_4,0,0);
  }
  return;
}

// 功能：实现 __sanitizer_syscall_pre_impl_mq_timedsend：处理相关业务逻辑；调用 CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，操作全局量 DAT_001899b9、DAT_0015e9ec，根据条件分支处理，读写参数对象字段。
// 名称：__sanitizer_syscall_pre_impl_mq_timedsend
// 地址：0xb3c7c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_syscall_pre_impl_mq_timedsend
               (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,uint param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_448;
  undefined4 local_444;
  uint local_440;
  uint local_43c;
  undefined1 *local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined1 auStack_42c [1024];
  undefined4 local_2c;

  local_43c = param_5;
  if (param_2 != 0) {
    if (CARRY4(param_2,param_3)) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_444 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = 0;
      if (DAT_0015e9ec != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_444,&local_448,0,0,0,0);
          }
        }
        else {
          local_440 = (uint)*(byte *)(iVar3 + 0x6d90);
          if (local_440 == 0) {
            local_448 = FUN_000dab68();
            uVar2 = FUN_000dab9c(iVar3);
            uVar6 = local_440;
            *(undefined1 *)(iVar3 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_444,&local_448,local_440,local_448,uVar2,cVar1);
            *(char *)(iVar3 + 0x6d90) = (char)uVar6;
          }
        }
      }
      FUN_000d7844(param_2,param_3,&local_438);
    }
    if (param_3 != 0) {
      if (param_3 < 0x21) {
        iVar3 = (int)*(char *)((param_2 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(param_2 & 7) < iVar3)) {
          uVar6 = (param_2 + param_3) - 1;
          iVar3 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
          if ((iVar3 == 0) || ((int)(uVar6 & 7) < iVar3)) {
LAB_000b3ccc:
            uVar6 = param_2 + (param_3 >> 1);
            iVar3 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
            if ((iVar3 == 0) || ((int)(uVar6 & 7) < iVar3)) goto LAB_000b3ce4;
          }
        }
      }
      else if ((param_3 < 0x41) &&
              ((iVar3 = (int)*(char *)((param_2 >> 3) + 0x20000000), iVar3 == 0 ||
               ((int)(param_2 & 7) < iVar3)))) {
        uVar6 = param_2 + (param_3 >> 2);
        iVar3 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar6 & 7) < iVar3)) {
          uVar6 = (param_2 + param_3) - 1;
          iVar3 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
          if ((iVar3 == 0) || ((int)(uVar6 & 7) < iVar3)) {
            uVar6 = param_2 + (param_3 * 3 >> 2);
            iVar3 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
            if ((iVar3 == 0) || ((int)(uVar6 & 7) < iVar3)) goto LAB_000b3ccc;
          }
        }
      }
      iVar3 = __asan_region_is_poisoned(param_2,param_3);
      if (iVar3 != 0) {
        uVar2 = FUN_000e833c();
        FUN_000d7bcc(uVar2,&local_448,&local_438,iVar3,0,param_3,0,0);
      }
    }
  }
LAB_000b3ce4:
  uVar6 = DAT_00132154;
  if (local_43c == 0) {
    return;
  }
  iVar3 = local_43c + DAT_00132154;
  if (CARRY4(local_43c,DAT_00132154)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_440 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar4 = FUN_000dbd74();
      if (iVar4 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_440,&local_448,0,0,0,0);
        }
      }
      else if (*(char *)(iVar4 + 0x6d90) == '\0') {
        local_444 = FUN_000dab68();
        uVar2 = FUN_000dab9c(iVar4);
        *(undefined1 *)(iVar4 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,local_440,&local_448,0,local_444,uVar2,cVar1);
        *(undefined1 *)(iVar4 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(local_43c,uVar6,&local_438);
  }
  if (uVar6 == 0) {
    return;
  }
  if (uVar6 < 0x21) {
    iVar4 = (int)*(char *)((local_43c >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)(local_43c & 7))) goto LAB_000b3e2c;
    uVar5 = iVar3 - 1;
    iVar3 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(uVar5 & 7))) goto LAB_000b3e2c;
  }
  else {
    if ((0x40 < uVar6) ||
       ((iVar4 = (int)*(char *)((local_43c >> 3) + 0x20000000), iVar4 != 0 &&
        (iVar4 <= (int)(local_43c & 7))))) goto LAB_000b3e2c;
    uVar5 = local_43c + (uVar6 >> 2);
    iVar4 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)(uVar5 & 7))) goto LAB_000b3e2c;
    uVar5 = iVar3 - 1;
    iVar3 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(uVar5 & 7))) goto LAB_000b3e2c;
    uVar5 = local_43c + (uVar6 * 3 >> 2);
    iVar3 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(uVar5 & 7))) goto LAB_000b3e2c;
  }
  uVar5 = local_43c + (uVar6 >> 1);
  iVar3 = (int)*(char *)((uVar5 >> 3) + 0x20000000);
  if (iVar3 == 0) {
    return;
  }
  if ((int)(uVar5 & 7) < iVar3) {
    return;
  }
LAB_000b3e2c:
  iVar3 = __asan_region_is_poisoned(local_43c,uVar6);
  if (iVar3 != 0) {
    uVar2 = FUN_000e833c();
    FUN_000d7bcc(uVar2,&local_448,&local_438,iVar3,0,uVar6,0,0);
  }
  return;
}

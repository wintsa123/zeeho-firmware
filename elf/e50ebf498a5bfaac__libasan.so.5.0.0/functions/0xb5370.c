// 功能：实现 __sanitizer_syscall_pre_impl_request_key：处理相关业务逻辑；调用 FUN_000e2c34、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，操作全局量 DAT_001899b9、DAT_0015e9ec，根据条件分支处理，读写参数对象字段。
// 名称：__sanitizer_syscall_pre_impl_request_key
// 地址：0xb5370
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_syscall_pre_impl_request_key(uint param_1,uint param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_450;
  undefined4 local_44c;
  uint local_448;
  uint local_444;
  uint local_440;
  uint local_43c;
  undefined1 *local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined1 auStack_42c [1024];
  undefined4 local_2c;

  local_43c = param_1;
  if (param_1 != 0) {
    iVar3 = FUN_000e2c34();
    uVar6 = iVar3 + 1;
    if (CARRY4(param_1,uVar6)) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_44c = FUN_000e833c();
      local_434 = 0;
      local_448 = (uint)DAT_001899b9;
      if (DAT_0015e9ec != 0) {
        local_440 = FUN_000dbd74();
        if (local_440 == 0) {
          if (local_448 == 0) {
            FUN_000e88fc(&local_438,0x100,local_44c,&local_450,0,0,0,0);
          }
        }
        else {
          local_444 = (uint)*(byte *)(local_440 + 0x6d90);
          if (local_444 == 0) {
            local_450 = FUN_000dab68();
            uVar2 = local_440;
            uVar4 = FUN_000dab9c(local_440);
            uVar7 = local_444;
            *(undefined1 *)(uVar2 + 0x6d90) = 1;
            local_440 = uVar2;
            FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_444,local_450,uVar4,local_448);
            *(char *)(local_440 + 0x6d90) = (char)uVar7;
          }
        }
      }
      FUN_000d7844(local_43c,uVar6,&local_438);
    }
    if (uVar6 != 0) {
      if (uVar6 < 0x21) {
        iVar3 = (int)*(char *)((local_43c >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(local_43c & 7) < iVar3)) {
          uVar7 = (param_1 + uVar6) - 1;
          iVar3 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
          if ((iVar3 == 0) || ((int)(uVar7 & 7) < iVar3)) {
LAB_000b53d0:
            uVar7 = local_43c + (uVar6 >> 1);
            iVar3 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
            if ((iVar3 == 0) || ((int)(uVar7 & 7) < iVar3)) goto LAB_000b53ec;
          }
        }
      }
      else if ((uVar6 < 0x41) &&
              ((iVar3 = (int)*(char *)((local_43c >> 3) + 0x20000000), iVar3 == 0 ||
               ((int)(local_43c & 7) < iVar3)))) {
        uVar7 = local_43c + (uVar6 >> 2);
        iVar3 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
        if ((iVar3 == 0) || ((int)(uVar7 & 7) < iVar3)) {
          uVar7 = (param_1 + uVar6) - 1;
          iVar3 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
          if ((iVar3 == 0) || ((int)(uVar7 & 7) < iVar3)) {
            uVar7 = local_43c + (uVar6 * 3 >> 2);
            iVar3 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
            if ((iVar3 == 0) || ((int)(uVar7 & 7) < iVar3)) goto LAB_000b53d0;
          }
        }
      }
      iVar3 = __asan_region_is_poisoned(local_43c,uVar6);
      if (iVar3 != 0) {
        uVar4 = FUN_000e833c();
        FUN_000d7bcc(uVar4,&local_450,&local_438,iVar3,0,uVar6,0,0);
      }
    }
  }
LAB_000b53ec:
  if (param_2 != 0) {
    iVar3 = FUN_000e2c34(param_2);
    local_43c = iVar3 + 1;
    iVar3 = param_2 + local_43c;
    if (CARRY4(param_2,local_43c)) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_444 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = 0;
      if (DAT_0015e9ec != 0) {
        iVar5 = FUN_000dbd74();
        if (iVar5 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,local_444,&local_450,0,0,0,0);
          }
        }
        else {
          local_440 = (uint)*(byte *)(iVar5 + 0x6d90);
          if (local_440 == 0) {
            local_448 = FUN_000dab68();
            uVar4 = FUN_000dab9c(iVar5);
            uVar6 = local_440;
            *(undefined1 *)(iVar5 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_444,&local_450,local_440,local_448,uVar4,bVar1);
            *(char *)(iVar5 + 0x6d90) = (char)uVar6;
          }
        }
      }
      FUN_000d7844(param_2,local_43c,&local_438);
    }
    if (local_43c != 0) {
      if (local_43c < 0x21) {
        iVar5 = (int)*(char *)((param_2 >> 3) + 0x20000000);
        if ((iVar5 == 0) || ((int)(param_2 & 7) < iVar5)) {
          uVar6 = iVar3 - 1;
          iVar3 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
          if ((iVar3 == 0) || ((int)(uVar6 & 7) < iVar3)) {
LAB_000b5430:
            uVar6 = param_2 + (local_43c >> 1);
            iVar3 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
            if ((iVar3 == 0) || ((int)(uVar6 & 7) < iVar3)) goto LAB_000b544c;
          }
        }
      }
      else if ((local_43c < 0x41) &&
              ((iVar5 = (int)*(char *)((param_2 >> 3) + 0x20000000), iVar5 == 0 ||
               ((int)(param_2 & 7) < iVar5)))) {
        uVar6 = param_2 + (local_43c >> 2);
        iVar5 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
        if ((iVar5 == 0) || ((int)(uVar6 & 7) < iVar5)) {
          uVar6 = iVar3 - 1;
          iVar3 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
          if ((iVar3 == 0) || ((int)(uVar6 & 7) < iVar3)) {
            uVar6 = param_2 + (local_43c * 3 >> 2);
            iVar3 = (int)*(char *)((uVar6 >> 3) + 0x20000000);
            if ((iVar3 == 0) || ((int)(uVar6 & 7) < iVar3)) goto LAB_000b5430;
          }
        }
      }
      iVar3 = __asan_region_is_poisoned(param_2,local_43c);
      if (iVar3 != 0) {
        uVar4 = FUN_000e833c();
        FUN_000d7bcc(uVar4,&local_450,&local_438,iVar3,0,local_43c,0,0);
      }
    }
  }
LAB_000b544c:
  if (param_3 == 0) {
    return;
  }
  iVar3 = FUN_000e2c34(param_3);
  uVar6 = iVar3 + 1;
  local_43c = param_3 + uVar6;
  if (CARRY4(param_3,uVar6)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_440 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar3 = FUN_000dbd74();
      if (iVar3 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_440,&local_450,0,0,0,0);
        }
      }
      else if (*(char *)(iVar3 + 0x6d90) == '\0') {
        local_444 = FUN_000dab68();
        uVar4 = FUN_000dab9c(iVar3);
        *(undefined1 *)(iVar3 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,local_440,&local_450,0,local_444,uVar4,bVar1);
        *(undefined1 *)(iVar3 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(param_3,uVar6,&local_438);
  }
  if (uVar6 == 0) {
    return;
  }
  if (uVar6 < 0x21) {
    iVar3 = (int)*(char *)((param_3 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(param_3 & 7))) goto LAB_000b54a4;
    iVar3 = (int)*(char *)((local_43c - 1 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(local_43c - 1 & 7))) goto LAB_000b54a4;
  }
  else {
    if ((0x40 < uVar6) ||
       ((iVar3 = (int)*(char *)((param_3 >> 3) + 0x20000000), iVar3 != 0 &&
        (iVar3 <= (int)(param_3 & 7))))) goto LAB_000b54a4;
    uVar7 = param_3 + (uVar6 >> 2);
    iVar3 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(uVar7 & 7))) goto LAB_000b54a4;
    iVar3 = (int)*(char *)((local_43c - 1 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(local_43c - 1 & 7))) goto LAB_000b54a4;
    uVar7 = param_3 + (uVar6 * 3 >> 2);
    iVar3 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)(uVar7 & 7))) goto LAB_000b54a4;
  }
  uVar7 = param_3 + (uVar6 >> 1);
  iVar3 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
  if (iVar3 == 0) {
    return;
  }
  if ((int)(uVar7 & 7) < iVar3) {
    return;
  }
LAB_000b54a4:
  iVar3 = __asan_region_is_poisoned(param_3,uVar6);
  if (iVar3 != 0) {
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,&local_450,&local_438,iVar3,0,uVar6,0,0);
  }
  return;
}

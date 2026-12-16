// 功能：实现 localtime_r：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "localtime_r"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：localtime_r
// 地址：0x4d1a0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

tm * localtime_r(time_t *__timer,tm *__tp)

{
  char cVar1;
  uint uVar2;
  tm *ptVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 local_450;
  uint local_44c;
  uint local_448;
  tm *local_444;
  char *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  local_43c = "localtime_r";
  if (DAT_0015ea00 != '\0') {
    ptVar3 = (tm *)(*DAT_0015b0d0)();
    return ptVar3;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  local_444 = (tm *)(*DAT_0015b0d0)(__timer,__tp);
  if (local_444 == (tm *)0x0) {
    return (tm *)0x0;
  }
  if ((time_t *)0xfffffffb < __timer) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar7 = FUN_000dbd74();
      if (iVar7 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_448,&local_450,0,0,0,0);
        }
      }
      else {
        local_44c = (uint)*(byte *)(iVar7 + 0x6d90);
        if (local_44c == 0) {
          local_450 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar7);
          uVar2 = local_44c;
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,&local_450,local_44c,local_450,uVar6,cVar1);
          *(char *)(iVar7 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(__timer,4,&local_438);
  }
  iVar7 = (int)*(char *)(((uint)__timer >> 3) + 0x20000000);
  if ((iVar7 == 0) || ((int)((uint)__timer & 7) < iVar7)) {
    iVar7 = (int)*(char *)(((int)__timer + 3U >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)((int)__timer + 3U & 7) < iVar7)) {
      iVar7 = (int)*(char *)(((int)__timer + 2U >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)((int)__timer + 2U & 7) < iVar7)) goto LAB_0004d22e;
    }
  }
  iVar7 = __asan_region_is_poisoned(__timer,4);
  if ((iVar7 != 0) && (iVar4 = FUN_000da72c(local_43c), iVar4 == 0)) {
    iVar5 = FUN_000da774();
    if (iVar5 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar4;
      local_430 = iVar4;
      local_2c = iVar4;
      local_448 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = iVar4;
      if (DAT_0015e9ec != 0) {
        iVar4 = FUN_000dbd74();
        if (iVar4 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_448,&local_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar4 + 0x6d90) == '\0') {
          local_44c = local_448;
          local_448 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar4);
          *(undefined1 *)(iVar4 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,0,local_448,uVar6,cVar1);
          *(undefined1 *)(iVar4 + 0x6d90) = 0;
        }
      }
      iVar4 = FUN_000da818(&local_438);
      if (iVar4 != 0) goto LAB_0004d22e;
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,&local_450,&local_438,iVar7,0,4,0,0);
  }
LAB_0004d22e:
  FUN_00047d68(&local_43c,local_444);
  return local_444;
}

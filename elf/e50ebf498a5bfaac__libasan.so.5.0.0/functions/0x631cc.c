// 功能：实现 getitimer：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "getitimer"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：getitimer
// 地址：0x631cc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int getitimer(__itimer_which_t __which,itimerval *__value)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 local_450;
  undefined4 local_44c;
  uint local_448;
  uint local_444;
  int local_440;
  __itimer_which_t local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000631e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar6 = (*DAT_0015b238)();
    return iVar6;
  }
  if (DAT_0015e9ec == 0) {
    local_43c = __which;
    FUN_000d9ddc();
    __which = local_43c;
  }
  iVar6 = (*DAT_0015b238)(__which,__value);
  uVar9 = DAT_001321b8;
  if (iVar6 != 0 || __value == (itimerval *)0x0) {
    return iVar6;
  }
  local_43c = DAT_001321b8;
  if (CARRY4((uint)__value,DAT_001321b8)) {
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
          iVar8 = local_440;
          uVar4 = FUN_000dab9c(local_440);
          uVar7 = local_444;
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          local_440 = iVar8;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_444,local_450,uVar4,local_448);
          *(char *)(local_440 + 0x6d90) = (char)uVar7;
        }
      }
    }
    FUN_000d7844(__value,local_43c,&local_438);
  }
  if (local_43c == 0) {
    return iVar6;
  }
  if (local_43c < 0x21) {
    iVar8 = (int)*(char *)(((uint)__value >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)__value & 7))) goto LAB_00062f6e;
    uVar9 = (int)__value + (uVar9 - 1);
    iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)(uVar9 & 7))) goto LAB_00062f6e;
  }
  else {
    if ((0x40 < local_43c) ||
       ((iVar8 = (int)*(char *)(((uint)__value >> 3) + 0x20000000), iVar8 != 0 &&
        (iVar8 <= (int)((uint)__value & 7))))) goto LAB_00062f6e;
    uVar7 = (int)&(__value->it_interval).tv_sec + (local_43c >> 2);
    iVar8 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)(uVar7 & 7))) goto LAB_00062f6e;
    uVar9 = (int)__value + (uVar9 - 1);
    iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)(uVar9 & 7))) goto LAB_00062f6e;
    uVar9 = (int)&(__value->it_interval).tv_sec + (local_43c * 3 >> 2);
    iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)(uVar9 & 7))) goto LAB_00062f6e;
  }
  uVar9 = (int)&(__value->it_interval).tv_sec + (local_43c >> 1);
  iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
  if (iVar8 == 0) {
    return iVar6;
  }
  if ((int)(uVar9 & 7) < iVar8) {
    return iVar6;
  }
LAB_00062f6e:
  iVar8 = __asan_region_is_poisoned(__value,local_43c);
  if ((iVar8 != 0) && (iVar2 = FUN_000da72c("getitimer"), iVar2 == 0)) {
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar2;
      local_430 = iVar2;
      local_2c = iVar2;
      uVar4 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = iVar2;
      if (DAT_0015e9ec != 0) {
        iVar2 = FUN_000dbd74();
        if (iVar2 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar4,&local_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar2 + 0x6d90) == '\0') {
          local_440 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar2);
          *(undefined1 *)(iVar2 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar4,&local_450,0,local_440,uVar5,bVar1);
          *(undefined1 *)(iVar2 + 0x6d90) = 0;
        }
      }
      iVar2 = FUN_000da818(&local_438);
      if (iVar2 != 0) {
        return iVar6;
      }
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,&local_450,&local_438,iVar8,1,local_43c,0,0);
  }
  return iVar6;
}

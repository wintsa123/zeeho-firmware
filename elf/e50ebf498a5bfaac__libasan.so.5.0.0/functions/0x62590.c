// 功能：实现 times：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "times"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：times
// 地址：0x62590
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

clock_t times(tms *__buffer)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  clock_t cVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 local_450;
  undefined4 local_44c;
  uint local_448;
  uint local_444;
  int local_440;
  uint local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000625a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    cVar7 = (*DAT_0015b228)();
    return cVar7;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  iVar2 = (*DAT_0015b228)(__buffer);
  uVar10 = DAT_0013218c;
  if (iVar2 == -1 || __buffer == (tms *)0x0) {
    return iVar2;
  }
  local_43c = DAT_0013218c;
  if (CARRY4((uint)__buffer,DAT_0013218c)) {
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
          iVar9 = local_440;
          uVar5 = FUN_000dab9c(local_440);
          uVar8 = local_444;
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          local_440 = iVar9;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_444,local_450,uVar5,local_448);
          *(char *)(local_440 + 0x6d90) = (char)uVar8;
        }
      }
    }
    FUN_000d7844(__buffer,local_43c,&local_438);
  }
  if (local_43c == 0) {
    return iVar2;
  }
  if (local_43c < 0x21) {
    iVar9 = (int)*(char *)(((uint)__buffer >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)__buffer & 7))) goto LAB_00062338;
    uVar10 = (int)__buffer + (uVar10 - 1);
    iVar9 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)(uVar10 & 7))) goto LAB_00062338;
  }
  else {
    if ((0x40 < local_43c) ||
       ((iVar9 = (int)*(char *)(((uint)__buffer >> 3) + 0x20000000), iVar9 != 0 &&
        (iVar9 <= (int)((uint)__buffer & 7))))) goto LAB_00062338;
    uVar8 = (int)&__buffer->tms_utime + (local_43c >> 2);
    iVar9 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)(uVar8 & 7))) goto LAB_00062338;
    uVar10 = (int)__buffer + (uVar10 - 1);
    iVar9 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)(uVar10 & 7))) goto LAB_00062338;
    uVar10 = (int)&__buffer->tms_utime + (local_43c * 3 >> 2);
    iVar9 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)(uVar10 & 7))) goto LAB_00062338;
  }
  uVar10 = (int)&__buffer->tms_utime + (local_43c >> 1);
  iVar9 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
  if (iVar9 == 0) {
    return iVar2;
  }
  if ((int)(uVar10 & 7) < iVar9) {
    return iVar2;
  }
LAB_00062338:
  iVar9 = __asan_region_is_poisoned(__buffer,local_43c);
  if ((iVar9 != 0) && (iVar3 = FUN_000da72c("times"), iVar3 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar3;
      local_430 = iVar3;
      local_2c = iVar3;
      uVar5 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = iVar3;
      if (DAT_0015e9ec != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar5,&local_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar3 + 0x6d90) == '\0') {
          local_440 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar3);
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar5,&local_450,0,local_440,uVar6,bVar1);
          *(undefined1 *)(iVar3 + 0x6d90) = 0;
        }
      }
      iVar3 = FUN_000da818(&local_438);
      if (iVar3 != 0) {
        return iVar2;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_450,&local_438,iVar9,1,local_43c,0,0);
  }
  return iVar2;
}

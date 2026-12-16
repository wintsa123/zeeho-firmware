// 功能：计算字符串长度。
// 名称：strlen
// 地址：0x5f234
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

size_t strlen(char *__s)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  size_t sVar6;
  int iVar7;
  uint uVar8;
  undefined1 auStack_450 [4];
  undefined4 local_44c;
  undefined4 local_448;
  uint local_444;
  undefined1 *local_440;
  char *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015e9ec == 0) {
    sVar6 = FUN_000e2c34();
    return sVar6;
  }
  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0005f250. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sVar6 = (*DAT_0015b100)();
    return sVar6;
  }
  local_43c = __s;
  sVar6 = (*DAT_0015b100)();
  local_440 = &DAT_001899a8;
  if (DAT_00189a36 == '\0') {
    return sVar6;
  }
  uVar8 = sVar6 + 1;
  if (CARRY4((uint)__s,uVar8)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_440[0x11];
    if (DAT_0015e9ec != 0) {
      iVar7 = FUN_000dbd74();
      if (iVar7 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar7 + 0x6d90);
        if (local_444 == 0) {
          local_44c = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar7);
          uVar2 = local_444;
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,local_444,local_44c,uVar4,cVar1);
          *(char *)(iVar7 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(local_43c,uVar8,&local_438);
  }
  if (uVar8 == 0) {
    return sVar6;
  }
  if (uVar8 < 0x21) {
    iVar7 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)local_43c & 7))) goto LAB_0005efee;
    iVar7 = (int)*(char *)(((uint)(__s + sVar6) >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)(__s + sVar6) & 7))) goto LAB_0005efee;
  }
  else {
    if ((0x40 < uVar8) ||
       ((iVar7 = (int)*(char *)(((uint)local_43c >> 3) + 0x20000000), iVar7 != 0 &&
        (iVar7 <= (int)((uint)local_43c & 7))))) goto LAB_0005efee;
    iVar7 = (int)*(char *)(((uint)(local_43c + (uVar8 >> 2)) >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)(local_43c + (uVar8 >> 2)) & 7))) goto LAB_0005efee;
    iVar7 = (int)*(char *)(((uint)(__s + sVar6) >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)(__s + sVar6) & 7))) goto LAB_0005efee;
    iVar7 = (int)*(char *)(((uint)(local_43c + (uVar8 * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)(local_43c + (uVar8 * 3 >> 2)) & 7)))
    goto LAB_0005efee;
  }
  iVar7 = (int)*(char *)(((uint)(local_43c + (uVar8 >> 1)) >> 3) + 0x20000000);
  if (iVar7 == 0) {
    return sVar6;
  }
  if ((int)((uint)(local_43c + (uVar8 >> 1)) & 7) < iVar7) {
    return sVar6;
  }
LAB_0005efee:
  local_43c = (char *)__asan_region_is_poisoned(local_43c,uVar8);
  if ((local_43c != (char *)0x0) && (iVar7 = FUN_000da72c("strlen"), iVar7 == 0)) {
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar7;
      local_430 = iVar7;
      local_2c = iVar7;
      uVar4 = FUN_000e833c();
      cVar1 = local_440[0x11];
      local_434 = iVar7;
      if (DAT_0015e9ec != 0) {
        iVar7 = FUN_000dbd74();
        if (iVar7 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar4,auStack_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar7 + 0x6d90) == '\0') {
          local_440 = (undefined1 *)FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar7);
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar4,auStack_450,0,local_440,uVar5,cVar1);
          *(undefined1 *)(iVar7 + 0x6d90) = 0;
        }
      }
      iVar7 = FUN_000da818(&local_438);
      if (iVar7 != 0) {
        return sVar6;
      }
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,auStack_450,&local_438,local_43c,0,uVar8,0,0);
  }
  return sVar6;
}

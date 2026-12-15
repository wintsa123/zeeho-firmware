// 功能：实现 mbstowcs：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "mbstowcs"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：mbstowcs
// 地址：0x65bec
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

size_t mbstowcs(wchar_t *__pwcs,char *__s,size_t __n)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  size_t sVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined1 auStack_458 [4];
  undefined4 local_454;
  undefined4 local_450;
  uint local_44c;
  uint local_448;
  int local_444;
  undefined1 **local_440;
  char *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00065c06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sVar7 = (*DAT_0015b274)();
    return sVar7;
  }
  if (DAT_0015e9ec == 0) {
    local_43c = __s;
    FUN_000d9ddc();
    __s = local_43c;
  }
  uVar2 = (*DAT_0015b274)(__pwcs,__s,__n);
  if (uVar2 == 0xffffffff || __pwcs == (wchar_t *)0x0) {
    return uVar2;
  }
  uVar8 = uVar2;
  if (uVar2 < __n) {
    uVar8 = uVar2 + 1;
  }
  uVar10 = uVar8 * 4;
  local_43c = (char *)uVar8;
  if (CARRY4((uint)__pwcs,uVar10)) {
    local_440 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_450 = FUN_000e833c();
    local_434 = 0;
    local_44c = (uint)DAT_001899b9;
    if (DAT_0015e9ec != 0) {
      local_444 = FUN_000dbd74();
      if (local_444 == 0) {
        if (local_44c == 0) {
          FUN_000e88fc(local_440,0x100,local_450,auStack_458,0,0,0,0);
        }
      }
      else {
        local_448 = (uint)*(byte *)(local_444 + 0x6d90);
        if (local_448 == 0) {
          local_454 = FUN_000dab68();
          iVar9 = local_444;
          uVar5 = FUN_000dab9c(local_444);
          uVar11 = local_448;
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          local_444 = iVar9;
          FUN_000e88fc(local_440,0x100,local_450,auStack_458,local_448,local_454,uVar5,local_44c);
          *(char *)(local_444 + 0x6d90) = (char)uVar11;
        }
      }
    }
    FUN_000d7844(__pwcs,uVar10,local_440);
  }
  if (uVar10 == 0) {
    return uVar2;
  }
  if (uVar10 < 0x21) {
    iVar9 = (int)*(char *)(((uint)__pwcs >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)__pwcs & 7))) goto LAB_0006598a;
    uVar11 = (int)__pwcs + (uVar10 - 1);
    iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)(uVar11 & 7))) goto LAB_0006598a;
  }
  else {
    if ((0x40 < uVar10) ||
       ((iVar9 = (int)*(char *)(((uint)__pwcs >> 3) + 0x20000000), iVar9 != 0 &&
        (iVar9 <= (int)((uint)__pwcs & 7))))) goto LAB_0006598a;
    uVar11 = (int)__pwcs + (uVar8 & 0x3fffffff);
    iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)(uVar11 & 7))) goto LAB_0006598a;
    uVar11 = (int)__pwcs + (uVar10 - 1);
    iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)(uVar11 & 7))) goto LAB_0006598a;
    uVar11 = (int)__pwcs + ((uint)((int)local_43c * 0xc) >> 2);
    iVar9 = (int)*(char *)((uVar11 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)(uVar11 & 7))) goto LAB_0006598a;
  }
  uVar8 = (int)__pwcs + (uVar8 & 0x3fffffff) * 2;
  iVar9 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
  if (iVar9 == 0) {
    return uVar2;
  }
  if ((int)(uVar8 & 7) < iVar9) {
    return uVar2;
  }
LAB_0006598a:
  iVar9 = __asan_region_is_poisoned(__pwcs,uVar10);
  if ((iVar9 != 0) && (iVar3 = FUN_000da72c("mbstowcs"), iVar3 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 == 0) {
      local_440 = &local_438;
    }
    else {
      local_440 = &local_438;
      local_438 = auStack_42c;
      local_434 = iVar3;
      local_430 = iVar3;
      local_2c = iVar3;
      uVar5 = FUN_000e833c();
      iVar3 = DAT_0015e9ec;
      local_440[1] = (undefined1 *)0x0;
      bVar1 = DAT_001899b9;
      if (iVar3 != 0) {
        local_43c = (char *)FUN_000dbd74();
        if (local_43c == (char *)0x0) {
          if (bVar1 == 0) {
            FUN_000e88fc(local_440,0x100,uVar5,auStack_458,0,0,0,0);
          }
        }
        else if (*(char *)((int)local_43c + 0x6d90) == '\0') {
          local_444 = FUN_000dab68();
          uVar6 = FUN_000dab9c(local_43c);
          *(undefined1 *)((int)local_43c + 0x6d90) = 1;
          FUN_000e88fc(local_440,0x100,uVar5,auStack_458,0,local_444,uVar6,bVar1);
          *(undefined1 *)((int)local_43c + 0x6d90) = 0;
        }
      }
      iVar3 = FUN_000da818(local_440);
      if (iVar3 != 0) {
        return uVar2;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,auStack_458,local_440,iVar9,1,uVar10,0,0);
  }
  return uVar2;
}

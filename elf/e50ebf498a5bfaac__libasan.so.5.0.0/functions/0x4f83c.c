// 功能：实现 wcsnlen：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "wcsnlen"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：wcsnlen
// 地址：0x4f83c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

size_t wcsnlen(wchar_t *__s,size_t __maxlen)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  size_t sVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_458 [4];
  undefined4 local_454;
  undefined4 local_450;
  uint local_44c;
  uint local_448;
  int local_444;
  int *local_440;
  size_t local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0004f850. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sVar6 = (*DAT_0015b0fc)();
    return sVar6;
  }
  local_440 = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  local_43c = (*DAT_0015b0fc)(__s,__maxlen);
  if (local_43c + 1 <= __maxlen) {
    __maxlen = local_43c + 1;
  }
  uVar8 = __maxlen * 4;
  if (CARRY4((uint)__s,uVar8)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_450 = FUN_000e833c();
    local_434 = 0;
    local_44c = (uint)DAT_001899b9;
    if (*local_440 != 0) {
      local_444 = FUN_000dbd74();
      if (local_444 == 0) {
        if (local_44c == 0) {
          FUN_000e88fc(&local_438,0x100,local_450,auStack_458,0,0,0,0);
        }
      }
      else {
        local_448 = (uint)*(byte *)(local_444 + 0x6d90);
        if (local_448 == 0) {
          local_454 = FUN_000dab68();
          iVar7 = local_444;
          uVar4 = FUN_000dab9c(local_444);
          uVar9 = local_448;
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          local_444 = iVar7;
          FUN_000e88fc(&local_438,0x100,local_450,auStack_458,local_448,local_454,uVar4,local_44c);
          *(char *)(local_444 + 0x6d90) = (char)uVar9;
        }
      }
    }
    FUN_000d7844(__s,uVar8,&local_438);
  }
  if (uVar8 == 0) {
    return local_43c;
  }
  if (uVar8 < 0x21) {
    iVar7 = (int)*(char *)(((uint)__s >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)__s & 7))) goto LAB_0004f644;
    uVar9 = (int)__s + (uVar8 - 1);
    iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar9 & 7))) goto LAB_0004f644;
  }
  else {
    if ((0x40 < uVar8) ||
       ((iVar7 = (int)*(char *)(((uint)__s >> 3) + 0x20000000), iVar7 != 0 &&
        (iVar7 <= (int)((uint)__s & 7))))) goto LAB_0004f644;
    uVar9 = (int)__s + (__maxlen & 0x3fffffff);
    iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar9 & 7))) goto LAB_0004f644;
    uVar9 = (int)__s + (uVar8 - 1);
    iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar9 & 7))) goto LAB_0004f644;
    uVar9 = (int)__s + (__maxlen * 0xc >> 2);
    iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar9 & 7))) goto LAB_0004f644;
  }
  uVar9 = (int)__s + (__maxlen & 0x3fffffff) * 2;
  iVar7 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
  if (iVar7 == 0) {
    return local_43c;
  }
  if ((int)(uVar9 & 7) < iVar7) {
    return local_43c;
  }
LAB_0004f644:
  iVar7 = __asan_region_is_poisoned(__s,uVar8);
  if ((iVar7 != 0) && (iVar2 = FUN_000da72c("wcsnlen"), iVar2 == 0)) {
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar2;
      local_430 = iVar2;
      local_2c = iVar2;
      uVar4 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = iVar2;
      if (*local_440 != 0) {
        iVar2 = FUN_000dbd74();
        if (iVar2 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar4,auStack_458,0,0,0,0);
          }
        }
        else if (*(char *)(iVar2 + 0x6d90) == '\0') {
          local_440 = (int *)FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar2);
          *(undefined1 *)(iVar2 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar4,auStack_458,0,local_440,uVar5,bVar1);
          *(undefined1 *)(iVar2 + 0x6d90) = 0;
        }
      }
      iVar2 = FUN_000da818(&local_438);
      if (iVar2 != 0) {
        return local_43c;
      }
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,auStack_458,&local_438,iVar7,0,uVar8,0,0);
  }
  return local_43c;
}

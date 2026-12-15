// 功能：实现 confstr：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "confstr"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：confstr
// 地址：0x64434
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

size_t confstr(int __name,char *__buf,size_t __len)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  size_t sVar8;
  int iVar9;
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
                    /* WARNING: Could not recover jumptable at 0x0006444e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sVar8 = (*DAT_0015b250)();
    return sVar8;
  }
  if (DAT_0015e9ec == 0) {
    local_43c = __name;
    FUN_000d9ddc();
    __name = local_43c;
  }
  uVar3 = (*DAT_0015b250)(__name,__buf,__len);
  if (__buf == (char *)0x0 || uVar3 == 0) {
    return uVar3;
  }
  if (uVar3 <= __len) {
    __len = uVar3;
  }
  local_43c = __len;
  if (CARRY4((uint)__buf,__len)) {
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
          uVar6 = FUN_000dab9c(local_440);
          uVar2 = local_444;
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          local_440 = iVar9;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_444,local_450,uVar6,local_448);
          *(char *)(local_440 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(__buf,local_43c,&local_438);
  }
  if (local_43c == 0) {
    return uVar3;
  }
  if (local_43c < 0x21) {
    iVar9 = (int)*(char *)(((uint)__buf >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)__buf & 7))) goto LAB_000641da;
    iVar9 = (int)*(char *)(((uint)(__buf + (__len - 1)) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(__buf + (__len - 1)) & 7))) goto LAB_000641da;
  }
  else {
    if ((0x40 < local_43c) ||
       ((iVar9 = (int)*(char *)(((uint)__buf >> 3) + 0x20000000), iVar9 != 0 &&
        (iVar9 <= (int)((uint)__buf & 7))))) goto LAB_000641da;
    iVar9 = (int)*(char *)(((uint)(__buf + (local_43c >> 2)) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(__buf + (local_43c >> 2)) & 7))) goto LAB_000641da;
    iVar9 = (int)*(char *)(((uint)(__buf + (__len - 1)) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(__buf + (__len - 1)) & 7))) goto LAB_000641da;
    iVar9 = (int)*(char *)(((uint)(__buf + (local_43c * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(__buf + (local_43c * 3 >> 2)) & 7)))
    goto LAB_000641da;
  }
  iVar9 = (int)*(char *)(((uint)(__buf + (local_43c >> 1)) >> 3) + 0x20000000);
  if (iVar9 == 0) {
    return uVar3;
  }
  if ((int)((uint)(__buf + (local_43c >> 1)) & 7) < iVar9) {
    return uVar3;
  }
LAB_000641da:
  iVar9 = __asan_region_is_poisoned(__buf,local_43c);
  if ((iVar9 != 0) && (iVar4 = FUN_000da72c("confstr"), iVar4 == 0)) {
    iVar5 = FUN_000da774();
    if (iVar5 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar4;
      local_430 = iVar4;
      local_2c = iVar4;
      uVar6 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = iVar4;
      if (DAT_0015e9ec != 0) {
        iVar4 = FUN_000dbd74();
        if (iVar4 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar6,&local_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar4 + 0x6d90) == '\0') {
          local_440 = FUN_000dab68();
          uVar7 = FUN_000dab9c(iVar4);
          *(undefined1 *)(iVar4 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar6,&local_450,0,local_440,uVar7,bVar1);
          *(undefined1 *)(iVar4 + 0x6d90) = 0;
        }
      }
      iVar4 = FUN_000da818(&local_438);
      if (iVar4 != 0) {
        return uVar3;
      }
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,&local_450,&local_438,iVar9,1,local_43c,0,0);
  }
  return uVar3;
}

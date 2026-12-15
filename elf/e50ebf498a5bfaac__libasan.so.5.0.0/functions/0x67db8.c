// 功能：实现 strchrnul：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "strchrnul"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：strchrnul
// 地址：0x67db8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * strchrnul(char *__s,int __c)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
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

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00067dcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar6 = (char *)(*DAT_0015b290)();
    return pcVar6;
  }
  if (DAT_0015e9ec == 0) {
    local_43c = (char *)__c;
    FUN_000d9ddc();
    __c = (int)local_43c;
  }
  local_43c = (char *)(*DAT_0015b290)(__s,__c);
  local_440 = &DAT_001899a8;
  if (DAT_00189a38 == '\0') {
    return local_43c;
  }
  if (DAT_00189a31 == '\0') {
    iVar8 = (int)local_43c - (int)__s;
  }
  else {
    iVar8 = (*DAT_0015b100)(__s);
  }
  uVar9 = iVar8 + 1;
  if (CARRY4((uint)__s,uVar9)) {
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
    FUN_000d7844(__s,uVar9,&local_438);
  }
  if (uVar9 == 0) {
    return local_43c;
  }
  if (uVar9 < 0x21) {
    iVar7 = (int)*(char *)(((uint)__s >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)__s & 7))) goto LAB_00067b6c;
    iVar7 = (int)*(char *)(((uint)(__s + iVar8) >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)(__s + iVar8) & 7))) goto LAB_00067b6c;
  }
  else {
    if ((0x40 < uVar9) ||
       ((iVar7 = (int)*(char *)(((uint)__s >> 3) + 0x20000000), iVar7 != 0 &&
        (iVar7 <= (int)((uint)__s & 7))))) goto LAB_00067b6c;
    iVar7 = (int)*(char *)(((uint)(__s + (uVar9 >> 2)) >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)(__s + (uVar9 >> 2)) & 7))) goto LAB_00067b6c;
    iVar7 = (int)*(char *)(((uint)(__s + iVar8) >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)(__s + iVar8) & 7))) goto LAB_00067b6c;
    iVar8 = (int)*(char *)(((uint)(__s + (uVar9 * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(__s + (uVar9 * 3 >> 2)) & 7))) goto LAB_00067b6c;
  }
  iVar8 = (int)*(char *)(((uint)(__s + (uVar9 >> 1)) >> 3) + 0x20000000);
  if (iVar8 == 0) {
    return local_43c;
  }
  if ((int)((uint)(__s + (uVar9 >> 1)) & 7) < iVar8) {
    return local_43c;
  }
LAB_00067b6c:
  iVar8 = __asan_region_is_poisoned(__s,uVar9);
  if ((iVar8 != 0) && (iVar7 = FUN_000da72c("strchrnul"), iVar7 == 0)) {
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
        return local_43c;
      }
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,auStack_450,&local_438,iVar8,0,uVar9,0,0);
  }
  return local_43c;
}

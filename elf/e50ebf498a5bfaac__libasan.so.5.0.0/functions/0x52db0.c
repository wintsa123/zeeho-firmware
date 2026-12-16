// 功能：实现 fgets：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "fgets"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：fgets
// 地址：0x52db0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * fgets(char *__s,int __n,FILE *__stream)

{
  byte bVar1;
  uint uVar2;
  FILE *pFVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  uint uVar10;
  undefined4 local_450;
  undefined4 local_44c;
  uint local_448;
  uint local_444;
  FILE *local_440;
  char *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00052dca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar8 = (char *)(*DAT_0015b14c)();
    return pcVar8;
  }
  if (DAT_0015e9ec == 0) {
    local_440 = __stream;
    local_43c = (char *)__n;
    FUN_000d9ddc();
    __n = (int)local_43c;
    __stream = local_440;
  }
  local_43c = (char *)(*DAT_0015b14c)(__s,__n,__stream);
  if (local_43c == (char *)0x0) {
    return (char *)0x0;
  }
  iVar4 = (*DAT_0015b100)(__s);
  uVar10 = iVar4 + 1;
  if (CARRY4((uint)__s,uVar10)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_44c = FUN_000e833c();
    local_434 = 0;
    local_448 = (uint)DAT_001899b9;
    if (DAT_0015e9ec != 0) {
      local_440 = (FILE *)FUN_000dbd74();
      if (local_440 == (FILE *)0x0) {
        if (local_448 == 0) {
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)(byte)local_440[0xb8]._offset;
        if (local_444 == 0) {
          local_450 = FUN_000dab68();
          pFVar3 = local_440;
          uVar6 = FUN_000dab9c(local_440);
          uVar2 = local_444;
          *(undefined1 *)&pFVar3[0xb8]._offset = 1;
          local_440 = pFVar3;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_444,local_450,uVar6,local_448);
          *(char *)&local_440[0xb8]._offset = (char)uVar2;
        }
      }
    }
    FUN_000d7844(__s,uVar10,&local_438);
  }
  if (uVar10 == 0) {
    return local_43c;
  }
  if (uVar10 < 0x21) {
    iVar9 = (int)*(char *)(((uint)__s >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)__s & 7))) goto LAB_00052bb0;
    iVar9 = (int)*(char *)(((uint)(__s + iVar4) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(__s + iVar4) & 7))) goto LAB_00052bb0;
  }
  else {
    if ((0x40 < uVar10) ||
       ((iVar9 = (int)*(char *)(((uint)__s >> 3) + 0x20000000), iVar9 != 0 &&
        (iVar9 <= (int)((uint)__s & 7))))) goto LAB_00052bb0;
    iVar9 = (int)*(char *)(((uint)(__s + (uVar10 >> 2)) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(__s + (uVar10 >> 2)) & 7))) goto LAB_00052bb0;
    iVar9 = (int)*(char *)(((uint)(__s + iVar4) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(__s + iVar4) & 7))) goto LAB_00052bb0;
    iVar4 = (int)*(char *)(((uint)(__s + (uVar10 * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar4 != 0) && (iVar4 <= (int)((uint)(__s + (uVar10 * 3 >> 2)) & 7))) goto LAB_00052bb0;
  }
  iVar4 = (int)*(char *)(((uint)(__s + (uVar10 >> 1)) >> 3) + 0x20000000);
  if (iVar4 == 0) {
    return local_43c;
  }
  if ((int)((uint)(__s + (uVar10 >> 1)) & 7) < iVar4) {
    return local_43c;
  }
LAB_00052bb0:
  iVar4 = __asan_region_is_poisoned(__s,uVar10);
  if ((iVar4 != 0) && (iVar9 = FUN_000da72c("fgets"), iVar9 == 0)) {
    iVar5 = FUN_000da774();
    if (iVar5 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar9;
      local_430 = iVar9;
      local_2c = iVar9;
      uVar6 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = iVar9;
      if (DAT_0015e9ec != 0) {
        iVar9 = FUN_000dbd74();
        if (iVar9 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar6,&local_450,0,0,0,0);
          }
        }
        else {
          local_440 = (FILE *)(uint)*(byte *)(iVar9 + 0x6d90);
          if (local_440 == (FILE *)0x0) {
            local_444 = FUN_000dab68();
            uVar7 = FUN_000dab9c(iVar9);
            pFVar3 = local_440;
            *(undefined1 *)(iVar9 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar6,&local_450,local_440,local_444,uVar7,bVar1);
            *(char *)(iVar9 + 0x6d90) = (char)pFVar3;
          }
        }
      }
      iVar9 = FUN_000da818(&local_438);
      if (iVar9 != 0) {
        return local_43c;
      }
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,&local_450,&local_438,iVar4,1,uVar10,0,0);
  }
  return local_43c;
}

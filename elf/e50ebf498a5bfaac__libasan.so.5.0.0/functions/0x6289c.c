// 功能：从文件流读取数据。
// 名称：fread
// 地址：0x6289c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

size_t fread(void *__ptr,size_t __size,size_t __n,FILE *__stream)

{
  byte bVar1;
  FILE *pFVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  size_t sVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 local_450;
  undefined4 local_44c;
  uint local_448;
  uint local_444;
  FILE *local_440;
  uint local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000628b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sVar7 = (*DAT_0015b22c)();
    return sVar7;
  }
  if (DAT_0015e9ec == 0) {
    local_440 = __stream;
    local_43c = __n;
    FUN_000d9ddc();
    __n = local_43c;
    __stream = local_440;
  }
  sVar7 = (*DAT_0015b22c)(__ptr,__size,__n,__stream);
  if (sVar7 == 0) {
    return 0;
  }
  uVar9 = sVar7 * __size;
  local_43c = uVar9;
  if (CARRY4((uint)__ptr,uVar9)) {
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
          pFVar2 = local_440;
          uVar5 = FUN_000dab9c(local_440);
          uVar8 = local_444;
          *(undefined1 *)&pFVar2[0xb8]._offset = 1;
          local_440 = pFVar2;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_444,local_450,uVar5,local_448);
          *(char *)&local_440[0xb8]._offset = (char)uVar8;
        }
      }
    }
    FUN_000d7844(__ptr,local_43c,&local_438);
  }
  if (local_43c == 0) {
    return sVar7;
  }
  if (local_43c < 0x21) {
    iVar10 = (int)*(char *)(((uint)__ptr >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((uint)__ptr & 7))) goto LAB_0006263e;
    uVar9 = (int)__ptr + (uVar9 - 1);
    iVar10 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)(uVar9 & 7))) goto LAB_0006263e;
  }
  else {
    if ((0x40 < local_43c) ||
       ((iVar10 = (int)*(char *)(((uint)__ptr >> 3) + 0x20000000), iVar10 != 0 &&
        (iVar10 <= (int)((uint)__ptr & 7))))) goto LAB_0006263e;
    uVar8 = (int)__ptr + (local_43c >> 2);
    iVar10 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)(uVar8 & 7))) goto LAB_0006263e;
    uVar9 = (int)__ptr + (uVar9 - 1);
    iVar10 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)(uVar9 & 7))) goto LAB_0006263e;
    uVar9 = (int)__ptr + (local_43c * 3 >> 2);
    iVar10 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)(uVar9 & 7))) goto LAB_0006263e;
  }
  uVar9 = (int)__ptr + (local_43c >> 1);
  iVar10 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
  if (iVar10 == 0) {
    return sVar7;
  }
  if ((int)(uVar9 & 7) < iVar10) {
    return sVar7;
  }
LAB_0006263e:
  iVar10 = __asan_region_is_poisoned(__ptr,local_43c);
  if ((iVar10 != 0) && (iVar3 = FUN_000da72c("fread"), iVar3 == 0)) {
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
          local_440 = (FILE *)FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar3);
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar5,&local_450,0,local_440,uVar6,bVar1);
          *(undefined1 *)(iVar3 + 0x6d90) = 0;
        }
      }
      iVar3 = FUN_000da818(&local_438);
      if (iVar3 != 0) {
        return sVar7;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_450,&local_438,iVar10,1,local_43c,0,0);
  }
  return sVar7;
}

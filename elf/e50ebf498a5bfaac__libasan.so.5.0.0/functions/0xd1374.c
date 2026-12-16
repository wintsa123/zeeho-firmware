// 功能：调整已分配内存的大小。
// 名称：realloc
// 地址：0xd1374
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void * realloc(void *__ptr,size_t __size)

{
  char cVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined1 auStack_448 [4];
  uint local_444;
  uint local_440;
  size_t local_43c;
  undefined4 *local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;

  local_43c = __size;
  if ((int)__ptr - 0x15cd84U < (uint)(DAT_0015cd40 << 2)) {
    uVar3 = 0x15d184U - (int)__ptr;
    if (__size <= 0x15d184U - (int)__ptr) {
      uVar3 = __size;
    }
    if (DAT_0015ea00 == '\0') {
      if (DAT_0015e9ec == 0) {
        FUN_000d9ddc(__size);
      }
      local_438 = &local_42c;
      local_430 = 0;
      local_434 = 0;
      uVar9 = FUN_000da268();
      if (uVar9 < 3) {
        local_434 = FUN_000da268();
        iVar6 = FUN_000da268();
        if (iVar6 != 0) {
          local_42c = FUN_000e833c();
          FUN_000da268();
        }
      }
      else {
        local_440 = FUN_000da268();
        uVar4 = FUN_000e833c();
        cVar1 = DAT_001899ba;
        local_434 = 0;
        if (DAT_0015e9ec != 0) {
          iVar6 = FUN_000dbd74();
          if (iVar6 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,local_440,uVar4,auStack_448,0,0,0,0);
            }
          }
          else {
            local_444 = (uint)*(byte *)(iVar6 + 0x6d90);
            if (local_444 == 0) {
              uVar5 = FUN_000dab68();
              uVar7 = FUN_000dab9c(iVar6);
              uVar9 = local_444;
              *(undefined1 *)(iVar6 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,local_440,uVar4,auStack_448,local_444,uVar5,uVar7,cVar1);
              *(char *)(iVar6 + 0x6d90) = (char)uVar9;
            }
          }
        }
      }
      pvVar2 = (void *)FUN_00032568(local_43c,&local_438);
    }
    else {
      pvVar2 = (void *)FUN_000d0e30();
    }
    FUN_000e29fc(pvVar2,__ptr,uVar3);
  }
  else {
    if (DAT_0015ea00 == '\0') {
      if (DAT_0015e9ec == 0) {
        FUN_000d9ddc();
      }
      local_438 = &local_42c;
      local_430 = 0;
      local_434 = 0;
      uVar3 = FUN_000da268();
      if (uVar3 < 3) {
        local_434 = FUN_000da268();
        iVar6 = FUN_000da268();
        if (iVar6 != 0) {
          local_42c = FUN_000e833c();
          FUN_000da268();
        }
      }
      else {
        uVar4 = FUN_000da268();
        uVar5 = FUN_000e833c();
        cVar1 = DAT_001899ba;
        local_434 = 0;
        if (DAT_0015e9ec != 0) {
          iVar6 = FUN_000dbd74();
          if (iVar6 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,uVar4,uVar5,auStack_448,0,0,0,0);
            }
          }
          else {
            local_440 = (uint)*(byte *)(iVar6 + 0x6d90);
            if (local_440 == 0) {
              uVar7 = FUN_000dab68();
              uVar8 = FUN_000dab9c(iVar6);
              uVar3 = local_440;
              *(undefined1 *)(iVar6 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,uVar4,uVar5,auStack_448,local_440,uVar7,uVar8,cVar1);
              *(char *)(iVar6 + 0x6d90) = (char)uVar3;
            }
          }
        }
      }
      pvVar2 = (void *)FUN_00033000(__ptr,local_43c,&local_438);
      return pvVar2;
    }
    pvVar2 = (void *)FUN_000d0e30(__size);
  }
  return pvVar2;
}

// 功能：实现 lgammal：处理相关业务逻辑；调用 block、FUN_000d9ddc、__asan_region_is_poisoned、FUN_000da72c、FUN_000da774，使用字符串 "lgammal"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：lgammal
// 地址：0x44720
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00044586) */
/* WARNING: Removing unreachable block (ram,0x000445b6) */
/* WARNING: Removing unreachable block (ram,0x00044634) */
/* WARNING: Removing unreachable block (ram,0x0004463a) */
/* WARNING: Removing unreachable block (ram,0x000445c0) */
/* WARNING: Removing unreachable block (ram,0x000445ee) */
/* WARNING: Removing unreachable block (ram,0x000445ca) */

undefined4 lgammal(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 in_d0;
  undefined1 auStack_450 [4];
  undefined4 local_44c;
  undefined1 **local_448;
  undefined4 uStack_444;
  undefined1 *local_440;
  int local_43c;
  int iStack_438;
  undefined1 auStack_434 [1024];
  int local_34;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00044734. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar7 = (*DAT_0015aff8)();
    return uVar7;
  }
  if (DAT_0015e9ec == 0) {
    uStack_444 = (int)((ulonglong)in_d0 >> 0x20);
    FUN_000d9ddc();
  }
  uVar7 = (*DAT_0015aff8)();
  if ((DAT_200b1614 == '\0') || ('\x04' < DAT_200b1614)) {
    if ((DAT_200b1614 != '\0') && (DAT_200b1614 < '\b')) {
      iVar2 = __asan_region_is_poisoned(&signgam,4);
      goto joined_r0x0004453e;
    }
    if (DAT_200b1614 == '\0') {
      return uVar7;
    }
    if ('\x06' < DAT_200b1614) {
      return uVar7;
    }
  }
  iVar2 = __asan_region_is_poisoned(&signgam,4);
joined_r0x0004453e:
  if ((iVar2 != 0) && (iVar3 = FUN_000da72c("lgammal"), iVar3 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 == 0) {
      _local_448 = CONCAT44(uStack_444,&local_440);
    }
    else {
      local_440 = auStack_434;
      _local_448 = CONCAT44(uStack_444,&local_440);
      local_43c = iVar3;
      iStack_438 = iVar3;
      local_34 = iVar3;
      uVar5 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_43c = iVar3;
      if (DAT_0015e9ec != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(local_448,0x100,uVar5,auStack_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar3 + 0x6d90) == '\0') {
          local_44c = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar3);
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(local_448,0x100,uVar5,auStack_450,0,local_44c,uVar6,cVar1);
          *(undefined1 *)(iVar3 + 0x6d90) = 0;
        }
      }
      iVar3 = FUN_000da818(local_448);
      if (iVar3 != 0) {
        return uVar7;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,auStack_450,local_448,iVar2,1,4,0,0);
  }
  return uVar7;
}

// 功能：实现 lgamma：处理相关业务逻辑；调用 block、FUN_000d9ddc、__asan_region_is_poisoned、FUN_000da72c、FUN_000da774，使用字符串 "lgamma"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：lgamma
// 地址：0x449b0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00044816) */
/* WARNING: Removing unreachable block (ram,0x00044846) */
/* WARNING: Removing unreachable block (ram,0x000448c4) */
/* WARNING: Removing unreachable block (ram,0x000448ca) */
/* WARNING: Removing unreachable block (ram,0x00044850) */
/* WARNING: Removing unreachable block (ram,0x0004487e) */
/* WARNING: Removing unreachable block (ram,0x0004485a) */

double lgamma(double param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_s1;
  double dVar7;
  undefined4 extraout_s1_00;
  undefined1 auStack_450 [4];
  undefined4 local_44c;
  double local_448;
  undefined1 *local_440;
  int local_43c;
  int iStack_438;
  undefined1 auStack_434 [1024];
  int local_34;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000449c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (*DAT_0015affc)();
    return (double)CONCAT44(extraout_s1_00,uVar6);
  }
  if (DAT_0015e9ec == 0) {
    local_448 = param_1;
    FUN_000d9ddc();
    param_1 = local_448;
  }
  uVar6 = (*DAT_0015affc)(SUB84(param_1,0));
  dVar7 = (double)CONCAT44(extraout_s1,uVar6);
  if ((DAT_200b1614 == '\0') || ('\x04' < DAT_200b1614)) {
    if ((DAT_200b1614 != '\0') && (DAT_200b1614 < '\b')) {
      iVar2 = __asan_region_is_poisoned(&signgam,4);
      goto joined_r0x000447ce;
    }
    if (DAT_200b1614 == '\0') {
      return dVar7;
    }
    if ('\x06' < DAT_200b1614) {
      return dVar7;
    }
  }
  iVar2 = __asan_region_is_poisoned(&signgam,4);
joined_r0x000447ce:
  if ((iVar2 != 0) && (iVar3 = FUN_000da72c("lgamma"), iVar3 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 == 0) {
      local_448 = (double)CONCAT44(local_448._4_4_,&local_440);
    }
    else {
      local_440 = auStack_434;
      local_448 = (double)CONCAT44(local_448._4_4_,&local_440);
      local_43c = iVar3;
      iStack_438 = iVar3;
      local_34 = iVar3;
      uVar6 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_43c = iVar3;
      if (DAT_0015e9ec != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(local_448._0_4_,0x100,uVar6,auStack_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar3 + 0x6d90) == '\0') {
          local_44c = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar3);
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(local_448._0_4_,0x100,uVar6,auStack_450,0,local_44c,uVar5,cVar1);
          *(undefined1 *)(iVar3 + 0x6d90) = 0;
        }
      }
      iVar3 = FUN_000da818(local_448._0_4_);
      if (iVar3 != 0) {
        return dVar7;
      }
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,auStack_450,local_448._0_4_,iVar2,1,4,0,0);
  }
  return dVar7;
}

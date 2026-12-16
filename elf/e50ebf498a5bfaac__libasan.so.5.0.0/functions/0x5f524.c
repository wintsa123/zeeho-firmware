// 功能：实现 __aeabi_memclr：处理相关业务逻辑；调用 FUN_000e2a6c、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "memset"，并访问全局量 DAT_0015e9ec，根据条件分支处理。
// 名称：__aeabi_memclr
// 地址：0x5f524
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __aeabi_memclr(uint param_1,uint param_2)

{
  char cVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_448;
  undefined4 local_444;
  uint local_440;
  undefined **local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015e9ec == 0) {
    FUN_000e2a6c(param_1,0,param_2);
    return;
  }
  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0005f548. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0015af58)(param_1,0);
    return;
  }
  local_43c = &__DT_PLTGOT;
  if (DAT_0015ae5e == '\0') goto LAB_0005f2e8;
  if (CARRY4(param_1,param_2)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_444 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_43c[0xe9][0x11];
    if (*(int *)local_43c[0x1db] != 0) {
      iVar7 = FUN_000dbd74();
      if (iVar7 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_444,&local_448,0,0,0,0);
        }
      }
      else {
        local_440 = (uint)*(byte *)(iVar7 + 0x6d90);
        if (local_440 == 0) {
          local_448 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar7);
          uVar8 = local_440;
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_444,&local_448,local_440,local_448,uVar5,cVar1);
          *(char *)(iVar7 + 0x6d90) = (char)uVar8;
        }
      }
    }
    FUN_000d7844(param_1,param_2,&local_438);
  }
  if (param_2 == 0) goto LAB_0005f2e8;
  if (param_2 < 0x21) {
    iVar7 = (int)*(char *)((param_1 >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)(param_1 & 7) < iVar7)) {
      uVar8 = (param_1 + param_2) - 1;
      iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) {
LAB_0005f2b6:
        uVar8 = param_1 + (param_2 >> 1);
        iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) goto LAB_0005f2e8;
      }
    }
  }
  else if ((param_2 < 0x41) &&
          ((iVar7 = (int)*(char *)((param_1 >> 3) + 0x20000000), iVar7 == 0 ||
           ((int)(param_1 & 7) < iVar7)))) {
    uVar8 = param_1 + (param_2 >> 2);
    iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) {
      uVar8 = (param_1 + param_2) - 1;
      iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
      if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) {
        uVar8 = param_1 + (param_2 * 3 >> 2);
        iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
        if ((iVar7 == 0) || ((int)(uVar8 & 7) < iVar7)) goto LAB_0005f2b6;
      }
    }
  }
  iVar7 = __asan_region_is_poisoned(param_1,param_2);
  if ((iVar7 != 0) && (iVar3 = FUN_000da72c("memset"), iVar3 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar3;
      local_430 = iVar3;
      local_2c = iVar3;
      uVar5 = FUN_000e833c();
      cVar1 = local_43c[0xe9][0x11];
      local_434 = iVar3;
      if (*(int *)local_43c[0x1db] != 0) {
        local_43c = (undefined **)FUN_000dbd74();
        if (local_43c == (undefined **)0x0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar5,&local_448,0,0,0,0);
          }
        }
        else {
          local_440 = (uint)*(byte *)(local_43c + 0x1b64);
          if (local_440 == 0) {
            local_444 = FUN_000dab68();
            ppuVar2 = local_43c;
            uVar6 = FUN_000dab9c(local_43c);
            uVar8 = local_440;
            *(undefined1 *)(ppuVar2 + 0x1b64) = 1;
            local_43c = ppuVar2;
            FUN_000e88fc(&local_438,0x100,uVar5,&local_448,local_440,local_444,uVar6,cVar1);
            *(char *)(local_43c + 0x1b64) = (char)uVar8;
          }
        }
      }
      iVar3 = FUN_000da818(&local_438);
      if (iVar3 != 0) goto LAB_0005f2e8;
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_448,&local_438,iVar7,1,param_2,0,0);
  }
LAB_0005f2e8:
  (*DAT_0015af58)(param_1,0,param_2);
  return;
}

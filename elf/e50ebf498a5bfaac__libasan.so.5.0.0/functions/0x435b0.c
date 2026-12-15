// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68、FUN_000dab9c，操作全局量 LAB_00043602、DAT_001899b9，根据条件分支处理，包含循环遍历。
// 名称：FUN_000435b0
// 地址：0x435b0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000435b0(undefined4 *param_1,uint param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_458 [4];
  undefined4 local_454;
  uint local_450;
  uint local_44c;
  undefined4 *local_448;
  int local_444;
  undefined1 *local_440;
  uint local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (param_3 == 0) {
    return;
  }
  local_43c = param_2 + param_3 * 8;
  uVar7 = param_2 + 4;
  local_440 = auStack_42c;
  local_448 = param_1;
LAB_00043602:
  do {
    if (0xfffffffb < param_2) {
      local_430 = 0;
      local_2c = 0;
      local_438 = local_440;
      local_434 = 0;
      uVar4 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = 0;
      if (DAT_0015e9ec != 0) {
        local_444 = FUN_000dbd74();
        if (local_444 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar4,auStack_458,0,0,0,0);
          }
        }
        else {
          local_44c = (uint)*(byte *)(local_444 + 0x6d90);
          if (local_44c == 0) {
            local_450 = FUN_000dab68();
            uVar5 = FUN_000dab9c(local_444);
            uVar2 = local_44c;
            *(undefined1 *)(local_444 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar4,auStack_458,local_44c,local_450,uVar5,cVar1);
            *(char *)(local_444 + 0x6d90) = (char)uVar2;
          }
        }
      }
      FUN_000d7844(param_2,4,&local_438);
    }
    iVar6 = (int)*(char *)((param_2 >> 3) + 0x20000000);
    if ((iVar6 == 0) || ((int)(param_2 & 7) < iVar6)) {
      iVar6 = (int)*(char *)((param_2 + 3 >> 3) + 0x20000000);
      if ((iVar6 != 0) && (iVar6 <= (int)(param_2 + 3 & 7))) goto LAB_000436b6;
      iVar6 = (int)*(char *)((param_2 + 2 >> 3) + 0x20000000);
      if ((iVar6 != 0) && (iVar6 <= (int)(param_2 + 2 & 7))) goto LAB_000436b6;
    }
    else {
LAB_000436b6:
      local_444 = __asan_region_is_poisoned(param_2,4);
      if ((local_444 != 0) && (iVar6 = FUN_000da72c(*local_448), iVar6 == 0)) {
        iVar3 = FUN_000da774();
        if (iVar3 != 0) {
          local_438 = local_440;
          local_434 = iVar6;
          local_430 = iVar6;
          local_2c = iVar6;
          local_44c = FUN_000e833c();
          cVar1 = DAT_001899b9;
          local_434 = iVar6;
          if (DAT_0015e9ec != 0) {
            iVar6 = FUN_000dbd74();
            if (iVar6 == 0) {
              if (cVar1 == '\0') {
                FUN_000e88fc(&local_438,0x100,local_44c,auStack_458,0,0,0,0);
              }
            }
            else {
              local_450 = (uint)*(byte *)(iVar6 + 0x6d90);
              if (local_450 == 0) {
                local_454 = FUN_000dab68();
                uVar4 = FUN_000dab9c(iVar6);
                uVar2 = local_450;
                *(undefined1 *)(iVar6 + 0x6d90) = 1;
                FUN_000e88fc(&local_438,0x100,local_44c,auStack_458,local_450,local_454,uVar4,cVar1)
                ;
                *(char *)(iVar6 + 0x6d90) = (char)uVar2;
              }
            }
          }
          iVar6 = FUN_000da818(&local_438);
          if (iVar6 != 0) goto joined_r0x000436fa;
        }
        uVar4 = FUN_000e833c();
        FUN_000d7bcc(uVar4,auStack_458,&local_438,local_444,0,4,0,0);
      }
    }
joined_r0x000436fa:
    if (0xfffffffd < uVar7) {
      local_430 = 0;
      local_2c = 0;
      local_434 = 0;
      local_438 = local_440;
      uVar4 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = 0;
      if (DAT_0015e9ec != 0) {
        local_444 = FUN_000dbd74();
        if (local_444 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar4,auStack_458,0,0,0,0);
          }
        }
        else {
          local_44c = (uint)*(byte *)(local_444 + 0x6d90);
          if (local_44c == 0) {
            local_450 = FUN_000dab68();
            uVar5 = FUN_000dab9c(local_444);
            uVar2 = local_44c;
            *(undefined1 *)(local_444 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar4,auStack_458,local_44c,local_450,uVar5,cVar1);
            *(char *)(local_444 + 0x6d90) = (char)uVar2;
          }
        }
      }
      FUN_000d7844(uVar7,2,&local_438);
    }
    iVar6 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
    if ((iVar6 == 0) || ((int)(uVar7 & 7) < iVar6)) {
      iVar6 = (int)*(char *)((param_2 + 5 >> 3) + 0x20000000);
      if ((iVar6 != 0) && (iVar6 <= (int)(param_2 + 5 & 7))) goto LAB_00043658;
    }
    else {
LAB_00043658:
      local_444 = __asan_region_is_poisoned(uVar7,2);
      if ((local_444 != 0) && (iVar6 = FUN_000da72c(*local_448), iVar6 == 0)) {
        iVar3 = FUN_000da774();
        if (iVar3 != 0) {
          local_438 = local_440;
          local_434 = iVar6;
          local_430 = iVar6;
          local_2c = iVar6;
          local_44c = FUN_000e833c();
          cVar1 = DAT_001899b9;
          local_434 = iVar6;
          if (DAT_0015e9ec != 0) {
            iVar6 = FUN_000dbd74();
            if (iVar6 == 0) {
              if (cVar1 == '\0') {
                FUN_000e88fc(&local_438,0x100,local_44c,auStack_458,0,0,0,0);
              }
            }
            else {
              local_450 = (uint)*(byte *)(iVar6 + 0x6d90);
              if (local_450 == 0) {
                local_454 = FUN_000dab68();
                uVar4 = FUN_000dab9c(iVar6);
                uVar2 = local_450;
                *(undefined1 *)(iVar6 + 0x6d90) = 1;
                FUN_000e88fc(&local_438,0x100,local_44c,auStack_458,local_450,local_454,uVar4,cVar1)
                ;
                *(char *)(iVar6 + 0x6d90) = (char)uVar2;
              }
            }
          }
          iVar6 = FUN_000da818(&local_438);
          if (iVar6 != 0) goto LAB_000435f6;
        }
        uVar4 = FUN_000e833c();
        param_2 = param_2 + 8;
        uVar7 = uVar7 + 8;
        FUN_000d7bcc(uVar4,auStack_458,&local_438,local_444,0,2,0,0);
        if (param_2 == local_43c) {
          return;
        }
        goto LAB_00043602;
      }
    }
LAB_000435f6:
    param_2 = param_2 + 8;
    uVar7 = uVar7 + 8;
    if (param_2 == local_43c) {
      return;
    }
  } while( true );
}

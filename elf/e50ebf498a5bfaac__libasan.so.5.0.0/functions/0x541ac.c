// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68、FUN_000dab9c，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，并访问全局量 LAB_00054286，根据条件分支处理。
// 名称：FUN_000541ac
// 地址：0x541ac
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000541ac(undefined4 *param_1,byte *param_2,undefined4 *param_3,byte *param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  undefined1 auStack_450 [4];
  undefined4 local_44c;
  uint local_448;
  uint local_444;
  undefined4 *local_440;
  byte *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  local_440 = param_1;
  local_43c = param_4;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = param_4;
    if (param_3 < (undefined4 *)0xfffffffc) {
      iVar8 = (int)*(char *)(((uint)param_3 >> 3) + 0x20000000);
      if (iVar8 != 0) goto LAB_00054286;
LAB_000541e0:
      iVar8 = (int)*(char *)(((int)param_3 + 3U >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((int)param_3 + 3U & 7) < iVar8)) {
        iVar8 = (int)*(char *)(((int)param_3 + 2U >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)((int)param_3 + 2U & 7) < iVar8)) goto LAB_00054204;
      }
    }
    else {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      local_444 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = 0;
      if (DAT_0015e9ec != 0) {
        iVar8 = FUN_000dbd74();
        if (iVar8 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,local_444,auStack_450,0,0,0,0);
          }
        }
        else {
          local_448 = (uint)*(byte *)(iVar8 + 0x6d90);
          if (local_448 == 0) {
            local_44c = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar8);
            uVar9 = local_448;
            *(undefined1 *)(iVar8 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,local_444,auStack_450,local_448,local_44c,uVar5,bVar1);
            *(char *)(iVar8 + 0x6d90) = (char)uVar9;
          }
        }
      }
      FUN_000d7844(param_3,4,&local_438);
      iVar8 = (int)*(char *)(((uint)param_3 >> 3) + 0x20000000);
      if (iVar8 == 0) goto LAB_000541e0;
LAB_00054286:
      if ((int)((uint)param_3 & 7) < iVar8) goto LAB_000541e0;
    }
    iVar8 = __asan_region_is_poisoned(param_3,4);
    if ((iVar8 != 0) && (iVar3 = FUN_000da72c(*local_440), iVar3 == 0)) {
      iVar4 = FUN_000da774();
      if (iVar4 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar3;
        local_430 = iVar3;
        local_2c = iVar3;
        uVar5 = FUN_000e833c();
        local_444 = (uint)DAT_001899b9;
        local_434 = iVar3;
        if (DAT_0015e9ec != 0) {
          iVar3 = FUN_000dbd74();
          if (iVar3 == 0) {
            if (local_444 == 0) {
              FUN_000e88fc(&local_438,0x100,uVar5,auStack_450,0,0,0,0);
            }
          }
          else {
            local_448 = (uint)*(byte *)(iVar3 + 0x6d90);
            if (local_448 == 0) {
              local_44c = FUN_000dab68();
              uVar6 = FUN_000dab9c(iVar3);
              uVar9 = local_448;
              *(undefined1 *)(iVar3 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,uVar5,auStack_450,local_448,local_44c,uVar6,local_444);
              *(char *)(iVar3 + 0x6d90) = (char)uVar9;
            }
          }
        }
        iVar3 = FUN_000da818(&local_438);
        if (iVar3 != 0) goto LAB_00054204;
      }
      uVar5 = FUN_000e833c();
      FUN_000d7bcc(uVar5,auStack_450,&local_438,iVar8,1,4,0,0);
    }
  }
LAB_00054204:
  if (param_5 == 0 || param_5 - 2U < 0x23) {
    pbVar7 = param_2;
    if (param_2 == local_43c) {
      do {
        do {
          local_43c = pbVar7;
          uVar9 = (uint)*local_43c;
          pbVar7 = local_43c + 1;
        } while (uVar9 == 0x20);
      } while (uVar9 - 9 < 5);
      if ((uVar9 - 0x2b & 0xfd) == 0) {
        local_43c = pbVar7;
      }
    }
    else if (local_43c < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/sanitizer_common/sanitizer_common_interceptors.inc"
                   ,0xcf0,"((*endptr >= nptr)) != (0)",local_43c,0,0);
    }
    if (DAT_00189a31 != '\0') goto LAB_00054224;
    iVar8 = (int)local_43c - (int)param_2;
  }
  else {
    if (DAT_00189a31 == '\0') {
      return;
    }
LAB_00054224:
    iVar8 = (*DAT_0015b100)(param_2);
  }
  uVar9 = iVar8 + 1;
  local_43c = param_2 + uVar9;
  if (CARRY4(uVar9,(uint)param_2)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    bVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar8 = FUN_000dbd74();
      if (iVar8 == 0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar8 + 0x6d90);
        if (local_444 == 0) {
          local_44c = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar8);
          uVar2 = local_444;
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,local_444,local_44c,uVar5,bVar1);
          *(char *)(iVar8 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(param_2,uVar9,&local_438);
  }
  if (uVar9 == 0) {
    return;
  }
  if (uVar9 < 0x21) {
    iVar8 = (int)*(char *)(((uint)param_2 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)param_2 & 7))) goto LAB_000543a8;
    iVar8 = (int)*(char *)(((uint)(local_43c + -1) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(local_43c + -1) & 7))) goto LAB_000543a8;
  }
  else {
    if ((0x40 < uVar9) ||
       ((iVar8 = (int)*(char *)(((uint)param_2 >> 3) + 0x20000000), iVar8 != 0 &&
        (iVar8 <= (int)((uint)param_2 & 7))))) goto LAB_000543a8;
    iVar8 = (int)*(char *)(((uint)(param_2 + (uVar9 >> 2)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(param_2 + (uVar9 >> 2)) & 7))) goto LAB_000543a8;
    iVar8 = (int)*(char *)(((uint)(local_43c + -1) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(local_43c + -1) & 7))) goto LAB_000543a8;
    iVar8 = (int)*(char *)(((uint)(param_2 + (uVar9 * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(param_2 + (uVar9 * 3 >> 2)) & 7))) goto LAB_000543a8;
  }
  iVar8 = (int)*(char *)(((uint)(param_2 + (uVar9 >> 1)) >> 3) + 0x20000000);
  if (iVar8 == 0) {
    return;
  }
  if ((int)((uint)(param_2 + (uVar9 >> 1)) & 7) < iVar8) {
    return;
  }
LAB_000543a8:
  iVar8 = __asan_region_is_poisoned(param_2,uVar9);
  if ((iVar8 == 0) || (iVar3 = FUN_000da72c(*local_440), iVar3 != 0)) {
    return;
  }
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
      local_43c = (byte *)FUN_000dbd74();
      if (local_43c == (byte *)0x0) {
        if (bVar1 == 0) {
          FUN_000e88fc(&local_438,0x100,uVar5,auStack_450,0,0,0,0);
        }
      }
      else if (local_43c[0x6d90] == 0) {
        local_440 = (undefined4 *)FUN_000dab68();
        uVar6 = FUN_000dab9c(local_43c);
        local_43c[0x6d90] = 1;
        FUN_000e88fc(&local_438,0x100,uVar5,auStack_450,0,local_440,uVar6,bVar1);
        local_43c[0x6d90] = 0;
      }
    }
    iVar3 = FUN_000da818(&local_438);
    if (iVar3 != 0) {
      return;
    }
  }
  uVar5 = FUN_000e833c();
  FUN_000d7bcc(uVar5,auStack_450,&local_438,iVar8,0,uVar9,0,0);
  return;
}

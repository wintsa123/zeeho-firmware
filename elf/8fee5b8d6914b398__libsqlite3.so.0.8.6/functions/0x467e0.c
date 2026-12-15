// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00043edc、FUN_00025590、FUN_0007d338、FUN_00046750、FUN_0004264c，操作全局量 DAT_00099410、LAB_00046918，根据条件分支处理，包含循环遍历。
// 名称：FUN_000467e0
// 地址：0x467e0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000467e0(int param_1,uint *param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint extraout_r2;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte local_41;
  int local_40;
  uint local_3c;
  int local_38;
  uint local_34;
  int local_30;
  int local_2c [2];

  iVar7 = *(int *)(param_1 + 4);
  if (*(char *)(iVar7 + 0x11) == '\0') {
    local_38 = FUN_00043edc(iVar7,&local_40,&local_3c,1,0);
    if (local_38 != 0) {
      return local_38;
    }
  }
  else {
    for (iVar5 = *(int *)(iVar7 + 8); iVar5 != 0; iVar5 = *(int *)(iVar5 + 8)) {
      *(byte *)(iVar5 + 0x40) = *(byte *)(iVar5 + 0x40) & 0xfb;
    }
    FUN_00025590(param_1,4,&local_3c);
    uVar8 = local_3c + 1;
    bVar1 = false;
    local_3c = uVar8;
    iVar5 = FUN_0007d338(DAT_00099410,*(undefined4 *)(iVar7 + 0x20));
    uVar4 = extraout_r2;
    while( true ) {
      if (uVar8 < 2) {
        uVar4 = 0;
      }
      else {
        iVar6 = *(uint *)(iVar7 + 0x24) / 5 + 1;
        iVar2 = FUN_0007d338(uVar8 - 2,iVar6,uVar4,*(uint *)(iVar7 + 0x24) * -0x33333333);
        iVar6 = iVar6 * iVar2;
        uVar4 = iVar6 + 2;
        if (uVar4 == iVar5 + 1U) {
          uVar4 = iVar6 + 3;
        }
      }
      if ((uVar4 != uVar8) && (uVar8 != iVar5 + 1U)) break;
      uVar8 = uVar8 + 1;
      bVar1 = true;
    }
    if (bVar1) {
      local_3c = uVar8;
    }
    local_38 = FUN_00043edc(iVar7,&local_30,&local_34,uVar8,1);
    if (local_38 != 0) {
      return local_38;
    }
    if (local_34 == local_3c) {
      local_40 = local_30;
      local_38 = 0;
    }
    else {
      local_41 = 0;
      local_2c[0] = local_38;
      local_38 = FUN_00046750(*(undefined4 *)(iVar7 + 8),0,0);
      if (local_30 != 0) {
        FUN_0004264c(*(undefined4 *)(local_30 + 0x48));
      }
      if (local_38 != 0) {
        return local_38;
      }
      local_38 = FUN_00042614(iVar7,local_3c,&local_40);
      if (local_38 != 0) {
        return local_38;
      }
      local_38 = FUN_00042724(iVar7,local_3c,&local_41,local_2c);
      if (local_41 - 1 < 2) {
        local_38 = FUN_00032260(0x10426);
        if (local_38 != 0) goto LAB_00046918;
        local_38 = 0;
      }
      else if (local_38 != 0) goto LAB_00046918;
      local_38 = FUN_000446e4(iVar7,local_40,local_41,local_2c[0],local_34,local_38);
      if (local_40 != 0) {
        FUN_0004264c(*(undefined4 *)(local_40 + 0x48));
      }
      if (local_38 != 0) {
        return local_38;
      }
      local_38 = FUN_00042614(iVar7,local_3c,&local_40);
      if (local_38 != 0) {
        return local_38;
      }
      local_38 = FUN_00040854(*(undefined4 *)(local_40 + 0x48));
      if (local_38 != 0) {
        if (local_40 != 0) {
          FUN_0004264c(*(undefined4 *)(local_40 + 0x48));
        }
        return local_38;
      }
    }
    FUN_0004449c(iVar7,local_3c,1,0,&local_38);
    if ((local_38 != 0) || (local_38 = FUN_00043e38(param_1,4,local_3c), local_38 != 0)) {
LAB_00046918:
      if (local_40 != 0) {
        FUN_0004264c(*(undefined4 *)(local_40 + 0x48));
      }
      return local_38;
    }
  }
  if ((param_3 & 1) == 0) {
    uVar3 = 10;
  }
  else {
    uVar3 = 0xd;
  }
  FUN_0003231c(local_40,uVar3);
  if (*(int *)(local_40 + 0x48) != 0) {
    FUN_0004264c();
  }
  *param_2 = local_3c;
  return 0;
}

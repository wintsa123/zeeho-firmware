// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00049440、FUN_0002b530、FUN_0002b628、FUN_0002b634、FUN_00039c60，操作全局量 LAB_0003b98a、LAB_0003b9fc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003b8bc
// 地址：0x3b8bc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0003b8bc(int param_1,int param_2,int param_3,undefined1 param_4,undefined4 *param_5)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined4 local_d0;
  undefined4 uStack_cc;
  int local_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  int local_b8 [35];
  byte local_2c;

  FUN_00049440(&local_c0);
  if (param_2 == 0) {
    if (param_3 == -1) {
      *(undefined8 *)(param_1 + 0xcc) = 0;
    }
    else {
      local_b8[0] = param_3;
      iVar3 = FUN_0002b530(param_1 + 0x74,local_b8,4);
      if (iVar3 != 0) {
        FUN_0002b628(iVar3,local_b8);
        uVar10 = FUN_0002b634(local_b8);
        iVar3 = (int)uVar10;
        while (iVar3 != 0) {
          iVar5 = (int)((ulonglong)uVar10 >> 0x20);
          iVar3 = *(int *)((int)uVar10 + 0xc);
          iVar8 = *(int *)(iVar3 + 0xc);
          if ((iVar8 != 0) && (iVar5 = *(int *)(*(int *)(iVar8 + 0x1b4) + 0x4c) << 0x1c, -1 < iVar5)
             ) {
            *(undefined1 *)(iVar8 + 0x310) = param_4;
          }
          FUN_00039c60(iVar3,iVar5,0,0,8);
          uVar10 = FUN_0002b634(local_b8);
          iVar3 = (int)uVar10;
        }
        FUN_00049440(&local_d0);
        local_c0 = local_d0;
        uStack_bc = uStack_cc;
      }
    }
    uVar9 = 0;
    iVar3 = 0;
    bVar2 = false;
    while( true ) {
      uVar4 = FUN_0004635c(local_c0,uStack_bc,*(undefined4 *)(param_1 + 0x6c),&local_c4);
      *(undefined4 *)(param_1 + 0x6c) = uVar4;
      if (local_c4 == 0) break;
      iVar5 = *(int *)(local_c4 + 0x18);
      FUN_00039120(local_c0,uStack_bc,param_1 + 0x6c,iVar5);
      if (local_c4 == 0) break;
      if (iVar5 != 0) {
        if (bVar2) {
          uVar6 = (uint)*(byte *)(iVar5 + 0x677);
          uVar7 = uVar6 & 1;
          if (uVar7 == uVar9) goto LAB_0003b98a;
          if (local_2c == 0) {
            FUN_00039114(local_b8);
            uVar6 = (uint)*(byte *)(iVar5 + 0x677);
            uVar7 = uVar6 & 1;
          }
          local_2c = (byte)uVar7;
          if (-1 < (int)(uVar6 << 0x1f)) {
            FUN_000390e4(local_b8);
            uVar7 = *(byte *)(iVar5 + 0x677) & 1;
          }
          iVar3 = FUN_0003a458(param_1,&local_c0,iVar5);
          uVar9 = uVar7;
        }
        else {
          bVar1 = *(byte *)(iVar5 + 0x677);
          local_2c = bVar1 & 1;
          uVar9 = bVar1 & 1;
          if (-1 < (int)((uint)bVar1 << 0x1f)) {
            FUN_000390e4(local_b8);
          }
LAB_0003b98a:
          iVar3 = FUN_0003a458(param_1,&local_c0,iVar5);
        }
        if ((iVar3 < 1) && (iVar3 = FUN_00038cd4(param_1,iVar5), iVar3 != 0)) goto LAB_0003b9fc;
        bVar2 = true;
      }
    }
    if (bVar2) {
LAB_0003b9fc:
      if (local_2c == 0) {
        FUN_00039114(local_b8);
      }
    }
    *param_5 = *(undefined4 *)(param_1 + 0x10);
  }
  else {
    iVar3 = curl_multi_perform(param_1,param_5);
    if ((iVar3 != 1) && (iVar5 = *(int *)(param_1 + 4), iVar5 != 0 && iVar3 == 0)) {
      do {
        iVar3 = FUN_00038cd4(param_1,iVar5);
        iVar5 = *(int *)(iVar5 + 4);
      } while (iVar5 != 0 && iVar3 == 0);
      return iVar3;
    }
  }
  return iVar3;
}

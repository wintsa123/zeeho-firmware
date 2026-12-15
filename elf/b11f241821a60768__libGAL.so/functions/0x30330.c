// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002fdb0、FUN_0002e84c、FUN_00029818、FUN_0002f53c、FUN_0002f488，操作全局量 DAT_00055550、LAB_00030462，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00030330
// 地址：0x30330
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_00030330(int param_1,int param_2,uint param_3,uint param_4,uint param_5,int param_6,
                int param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  uint local_50;
  uint local_4c;
  int local_48;
  uint local_44;
  int iStack_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  uint local_30;
  uint local_2c;

  DAT_00055550 = DAT_00055550 + 1;
  local_44 = 0;
  iStack_40 = 0;
  if (param_7 == 0) {
    iVar6 = *(int *)(param_1 + 0x140);
  }
  else {
    iVar6 = *(int *)(param_1 + 0x13c);
  }
  if ((iVar6 == 0) && ((*(uint *)(param_2 + 0x34) & 0x3fffffff) != 0)) {
switchD_000303fe_caseD_3:
    iVar1 = -0xd;
  }
  else {
    iVar1 = FUN_0002fdb0(param_1,*(undefined4 *)(param_2 + 8),&local_50,&local_4c,&local_48);
    if (iVar1 < 0) goto LAB_00030462;
    if (local_48 == 0) {
      uVar7 = 0;
      uVar2 = 0;
      uVar3 = local_4c;
      if (iVar6 == 0) goto LAB_0003038e;
LAB_00030488:
      uVar5 = 0;
    }
    else {
      uVar3 = 0;
      uVar7 = local_4c;
      uVar2 = local_4c;
      if (iVar6 != 0) goto LAB_00030488;
LAB_0003038e:
      uVar4 = *(uint *)(param_2 + 0x34) & 0x3fffffff;
      uVar5 = 0;
      uVar7 = uVar2;
      if (uVar4 != 0) {
        if (uVar4 != 1) goto switchD_000303fe_caseD_3;
        uVar5 = 0x10000;
      }
    }
    uStack_34 = *(undefined4 *)(param_2 + 0x44);
    local_38 = *(undefined4 *)(param_2 + 0x7c);
    local_30 = *(ushort *)(param_2 + 0x20) | uVar5;
    local_2c = (local_50 & 0x1f) << 0x18 | local_50 & 0xf | (param_4 & 3) << 4 | (param_3 & 1) << 6
               | (uVar3 & 3) << 0x14;
    if ((*(int *)(param_1 + 0x3a8) != 0) && (*(int *)(param_2 + 0x160) == 0)) {
      uVar2 = *(uint *)(param_2 + 8);
      bVar8 = 0x45a < uVar2;
      if (uVar2 != 0x45b) {
        bVar8 = uVar2 != 0x1fa;
      }
      if (bVar8 && (uVar2 != 0x45b && uVar2 != 0x1fb)) {
        if (uVar2 - 0x1f8 < 2) {
          uVar7 = (uint)(uVar7 == 0);
        }
        else {
          iVar1 = FUN_0002e84c(uVar2,&local_3c);
          if (iVar1 < 0) goto LAB_00030462;
          if (local_3c == 0x10) {
            local_2c = local_2c | 0x40000000;
          }
          else if (local_3c == 0x20) {
            local_2c = local_2c | 0x80000000;
          }
        }
      }
    }
    uVar2 = *(uint *)(param_2 + 0xc);
    if (uVar2 < 9) {
      switch(uVar2) {
      case 1:
        local_44 = 0;
        local_2c = local_2c & 0xffffff7f;
        break;
      case 2:
        local_44 = 0;
        local_2c = local_2c | 0x80;
        break;
      default:
        goto switchD_000303fe_caseD_3;
      case 4:
        local_44 = 8;
        local_2c = local_2c | 0x80;
        break;
      case 8:
        local_44 = 0x100;
        local_2c = local_2c | 0x80;
      }
    }
    else {
      if (uVar2 == 0x102) {
        local_44 = 1;
      }
      else {
        if (uVar2 != 0x104) goto switchD_000303fe_caseD_3;
        local_44 = 9;
      }
      local_2c = local_2c | 0x80;
      iVar1 = FUN_00029818(param_1,0x1304,*(undefined4 *)(param_2 + 0x80));
      if (iVar1 < 0) goto LAB_00030462;
    }
    iVar1 = FUN_0002f53c(param_1,0,param_2,&iStack_40);
    if ((iVar1 < 0) || (iVar1 = FUN_0002f488(param_1,param_2,0,0,&local_44), iVar1 < 0))
    goto LAB_00030462;
    if (*(int *)(param_1 + 0x1d0) != 0) {
      if (iStack_40 == 0) {
        local_44 = local_44 & 0xffffefff;
      }
      else {
        local_44 = local_44 | 0x1000;
      }
    }
    iVar1 = FUN_00029818(param_1,0x1300,local_44);
    if (iVar1 < 0) goto LAB_00030462;
    if (param_6 != 0) {
      local_2c = local_2c | 0x800000;
    }
    iVar1 = FUN_0002976c(param_1,0x1200,4,&local_38);
    if (iVar1 < 0) goto LAB_00030462;
    uVar2 = *(uint *)(param_2 + 8);
    if (uVar2 < 0x1f8) {
      if (0x1f5 < uVar2) {
        uStack_34 = *(undefined4 *)(param_2 + 0x60);
        local_38 = *(undefined4 *)(param_2 + 0x84);
        iVar1 = FUN_0002976c(param_1,0x128c,2,&local_38);
        if (iVar1 < 0) goto LAB_00030462;
        goto LAB_00030412;
      }
    }
    else if (uVar2 - 0x1f8 < 4) {
LAB_00030412:
      uStack_34 = *(undefined4 *)(param_2 + 0x5c);
      local_38 = *(undefined4 *)(param_2 + 0x80);
      iVar1 = FUN_0002976c(param_1,0x1284,2,&local_38);
      if (iVar1 < 0) goto LAB_00030462;
    }
    if (iVar6 != 0) {
      local_3c = 0;
      iVar1 = FUN_000302dc(*(uint *)(param_2 + 0x34) & 0x3fffffff,&local_3c);
      if ((iVar1 < 0) ||
         (((param_7 == 0 && (iVar1 = FUN_00029818(param_1,0x380c,8), iVar1 < 0)) ||
          (iVar1 = FUN_00029818(param_1,0x12b8,*(undefined2 *)(param_2 + 0x24)), iVar1 < 0))))
      goto LAB_00030462;
      if (*(int *)(param_1 + 0x7fc) == 0) {
        uVar2 = local_3c & 7 | 0xfffffef8;
      }
      else {
        uVar2 = local_3c & 7 | *(uint *)(param_1 + 0x800) & 0xfffffff8;
        *(uint *)(param_1 + 0x800) = uVar2;
      }
      if (*(int *)(param_1 + 0x2e0) == 0) {
        if ((*(uint *)(param_2 + 0x34) & 0xc0000000) != 0) goto switchD_000303fe_caseD_3;
      }
      else {
        uVar2 = uVar2 & 0xff8fffff | (*(uint *)(param_2 + 0x34) >> 0x1e) << 0x14;
      }
      iVar1 = FUN_00029818(param_1,0x12bc,uVar2);
      if (iVar1 < 0) goto LAB_00030462;
    }
    uVar7 = (uVar7 & 1) << 4;
    if (param_5 == 1) {
      uVar7 = uVar7 | 0xffffff6d;
    }
    else if (param_5 < 2) {
      uVar7 = uVar7 | 0xffffff6c;
    }
    else {
      if ((1 < param_5 - 2) || (*(int *)(param_1 + 0x224) == 0)) goto switchD_000303fe_caseD_3;
      if (param_5 == 3) {
        uVar7 = uVar7 | 0xffff7f6e;
      }
      else {
        uVar7 = uVar7 | 0xffffff6e;
      }
    }
    iVar1 = FUN_00029818(param_1,0x12d8,uVar7 & 0xfffff677);
  }
LAB_00030462:
  gcoOS_DebugStatus2Name(iVar1);
  DAT_00055550 = DAT_00055550 + 1;
  return iVar1;
}

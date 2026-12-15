// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e41c、FUN_00027a70、FUN_0002229c、FUN_00028a58、FUN_0002872c，操作全局量 LAB_0002b54e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002b360
// 地址：0x2b360
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0002b360(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  bool bVar10;
  int local_158 [6];
  undefined1 auStack_140 [4];
  undefined1 *local_13c;
  int local_138;
  undefined1 *local_134;
  undefined1 *local_130;
  int local_12c;
  undefined4 *local_128;
  int *local_124;
  int *local_120;
  int *local_11c;
  int *local_118;
  int local_114;
  int local_110;
  undefined4 local_10c;
  int local_108;
  int local_104;
  int local_100;
  int iStack_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int iStack_ec;
  undefined1 auStack_e8 [32];
  undefined1 auStack_c8 [32];
  undefined1 auStack_a8 [64];
  undefined1 auStack_68 [68];

  local_158[3] = *(int *)(param_1 + 0x1238);
  local_158[4] = *(undefined4 *)(param_1 + 0x1404);
  *(undefined1 *)(param_1 + 0x12bf) = 4;
  local_158[2] = *(undefined4 *)(param_1 + 0x11fc);
  local_158[1] = local_158[3] + *(int *)(param_1 + 0x1204);
  local_158[0] = param_4;
  local_110 = local_158[1];
  local_10c = param_2;
  FUN_0002e41c(&local_f8,&local_f0,auStack_a8,param_3);
  puVar9 = auStack_a8;
  if (((*(int *)(param_1 + 0x1230) != 0) && (*(int *)(param_1 + 0x1258) == 0)) &&
     (*(int *)(param_1 + 0x11fc) == 4)) {
    local_158[4] = *(undefined4 *)(param_1 + 0x1404);
    local_158[3] = *(int *)(param_1 + 0x1238);
    iVar7 = local_110 * 4;
    local_158[1] = local_110;
    local_158[2] = 2;
    local_158[0] = param_4;
    local_134 = (undefined1 *)local_158;
    FUN_0002e41c(&local_f4,&iStack_ec,auStack_68,param_3 + iVar7);
    uVar4 = iStack_ec - local_f0;
    if ((int)uVar4 < 0) {
      uVar4 = local_f0 - iStack_ec;
      local_f0 = iStack_ec;
      local_f8 = (local_f8 >> (uVar4 & 0xff)) - local_f4;
    }
    else if ((int)uVar4 < 0x20) {
      local_f8 = local_f8 - (local_f4 >> (uVar4 & 0xff));
    }
    FUN_00027a70(local_10c,auStack_68,*(undefined4 *)(param_1 + 0x1238));
    iVar2 = local_110;
    local_114 = param_1 + 0x11ac;
    local_128 = (undefined4 *)(param_1 + 0x1404);
    local_130 = (undefined1 *)(param_1 + 0x12bf);
    iVar7 = -(iVar7 + 7U & 0xfffffff8);
    puVar9 = auStack_140 + iVar7;
    piVar6 = (int *)(param_1 + 0x1238);
    local_110 = local_110 << 1;
    iVar8 = 3;
    local_120 = &local_100;
    local_118 = &local_108;
    local_124 = &iStack_fc;
    local_11c = &local_104;
    local_13c = auStack_a8;
    local_138 = param_1;
    local_12c = param_3;
    do {
      uVar3 = local_10c;
      iVar1 = local_114;
      *(int *)((int)local_158 + iVar7) = *piVar6;
      FUN_0002229c(auStack_c8,iVar1,uVar3,iVar8);
      FUN_00028a58(auStack_e8,auStack_c8,*piVar6);
      iVar5 = local_110;
      iVar1 = local_12c;
      *(undefined4 *)((int)local_158 + iVar7 + 4) = *local_128;
      *(int *)((int)local_158 + iVar7) = *piVar6;
      FUN_0002872c(puVar9,iVar1,auStack_e8,iVar5);
      FUN_00029fa0(local_118,local_120,puVar9 + *piVar6 * 2,iVar2 - *piVar6);
      FUN_00029fa0(local_11c,local_124,puVar9 + (*piVar6 + iVar2) * 2,iVar2 - *piVar6);
      uVar4 = local_100 - iStack_fc;
      iVar1 = local_100;
      if ((int)uVar4 < 0) {
        iVar1 = iStack_fc;
      }
      if ((int)uVar4 < 0) {
        local_108 = local_108 >> (iStack_fc - local_100 & 0xffU);
      }
      else {
        local_104 = local_104 >> (uVar4 & 0xff);
      }
      iVar5 = local_108 + local_104;
      uVar4 = -iVar1 - local_f0;
      if ((int)uVar4 < 0) {
        if ((-0x20 < (int)uVar4) && (iVar5 < local_f8 >> (local_f0 + iVar1 & 0xffU)))
        goto LAB_0002b54e;
      }
      else if (iVar5 >> (uVar4 & 0xff) < local_f8) {
LAB_0002b54e:
        *local_130 = (char)iVar8;
        local_f8 = iVar5;
        local_f0 = -iVar1;
      }
      bVar10 = iVar8 != 0;
      iVar8 = iVar8 + -1;
    } while (bVar10);
    param_1 = local_138;
    puVar9 = local_13c;
  }
  if (*(char *)(param_1 + 0x12bf) == '\x04') {
    FUN_00027a70(local_10c,puVar9,*(undefined4 *)(param_1 + 0x1238));
    return;
  }
  return;
}

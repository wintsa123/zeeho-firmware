// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，操作全局量 LAB_00241fb6、LAB_00241eb0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00241d1c
// 地址：0x241d1c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00241d1c(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  bool bVar11;
  int local_178;
  uint local_15c [3];
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  undefined4 uStack_138;
  undefined4 local_134;
  undefined4 uStack_130;
  undefined4 local_12c;
  undefined4 uStack_128;
  undefined4 local_124;
  undefined4 uStack_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 local_c4;
  short local_b0 [70];

  local_11c = *(undefined4 *)((int)param_2 + param_4 * 6 + 4);
  local_114 = *(undefined4 *)((int)param_2 + param_4 * 7 + 4);
  local_118 = *(undefined4 *)((int)param_2 + param_4 * 7);
  local_150 = *param_2;
  uStack_14c = param_2[1];
  local_148 = *(undefined4 *)((int)param_2 + param_4);
  local_144 = *(undefined4 *)((int)param_2 + param_4 + 4);
  uStack_140 = *(undefined4 *)((int)param_2 + param_4 * 2);
  local_13c = *(undefined4 *)((int)param_2 + param_4 * 2 + 4);
  uStack_138 = *(undefined4 *)((int)param_2 + param_4 * 3);
  uStack_130 = param_2[param_4];
  local_134 = *(undefined4 *)((int)param_2 + param_4 * 3 + 4);
  uVar5 = *(uint *)(param_1 + 0x1310);
  local_12c = param_2[param_4 + 1];
  uStack_128 = *(undefined4 *)((int)param_2 + param_4 * 5);
  local_124 = *(undefined4 *)((int)param_2 + param_4 * 5 + 4);
  uStack_120 = *(undefined4 *)((int)param_2 + param_4 * 6);
  local_c4 = *(undefined4 *)((int)param_3 + param_4 * 7 + 4);
  local_100 = *param_3;
  local_f8 = *(undefined4 *)((int)param_3 + param_4);
  local_fc = param_3[1];
  local_f4 = *(undefined4 *)((int)param_3 + param_4 + 4);
  local_f0 = *(undefined4 *)((int)param_3 + param_4 * 2);
  local_ec = *(undefined4 *)((int)param_3 + param_4 * 2 + 4);
  local_e8 = *(undefined4 *)((int)param_3 + param_4 * 3);
  local_e4 = *(undefined4 *)((int)param_3 + param_4 * 3 + 4);
  local_e0 = param_3[param_4];
  local_dc = param_3[param_4 + 1];
  local_d8 = *(undefined4 *)((int)param_3 + param_4 * 5);
  local_d0 = *(undefined4 *)((int)param_3 + param_4 * 6);
  uStack_c8 = *(undefined4 *)((int)param_3 + param_4 * 7);
  local_d4 = *(undefined4 *)((int)param_3 + param_4 * 5 + 4);
  local_cc = *(undefined4 *)((int)param_3 + param_4 * 6 + 4);
  (**(code **)(param_1 + 0xb80))(local_b0,&local_150,&local_100,8);
  iVar2 = (**(code **)(param_1 + 0x1814))
                    (param_1,local_b0,0,*(undefined4 *)(param_1 + 0x788),local_15c);
  *(int *)(param_1 + 0x10) = iVar2;
  if (*(int *)(param_1 + 0x10b8) == 0) {
    iVar6 = *(int *)(param_1 + 0x131c);
    local_178 = *(int *)(param_1 + 0x1320);
    bVar11 = SBORROW4(0,iVar2);
    iVar10 = -iVar2;
    iVar3 = 0;
    uVar7 = 0;
    uVar8 = 0;
    if (iVar2 < 0) goto LAB_00241fb6;
LAB_00241eb0:
    if (iVar10 < 0 == bVar11) {
      iVar10 = 0;
    }
    else {
      pbVar9 = (byte *)(param_1 + 0xcb + iVar2);
      pbVar4 = (byte *)(iVar3 + 0xcb + param_1);
      iVar10 = 0;
      do {
        while( true ) {
          pbVar4 = pbVar4 + 1;
          iVar3 = (int)local_b0[*pbVar4];
          uVar7 = iVar3 + 0x40;
          if (iVar3 != 0) break;
          iVar10 = iVar10 + 1;
          if (pbVar4 == pbVar9) goto LAB_00241f26;
        }
        uVar1 = uVar5;
        if ((uVar7 & 0xffffff80) == 0) {
          uVar1 = (uint)*(byte *)(iVar6 + iVar10 * 0x80 + uVar7);
        }
        iVar10 = 0;
        uVar8 = uVar8 + uVar1;
      } while (pbVar4 != pbVar9);
    }
LAB_00241f26:
    local_15c[0] = (uint)*(byte *)(param_1 + 0xcc + iVar2);
    uVar7 = (int)local_b0[local_15c[0]] + 0x40;
    if ((uVar7 & 0xffffff80) == 0) {
      uVar5 = (uint)*(byte *)(local_178 + iVar10 * 0x80 + uVar7);
    }
    uVar7 = uVar8 + uVar5;
  }
  else {
    local_178 = *(int *)(param_1 + 0x1318);
    iVar6 = *(int *)(param_1 + 0x1314);
    iVar3 = 1;
    bVar11 = SBORROW4(1,iVar2);
    iVar10 = -iVar2 + 1;
    uVar7 = (uint)*(byte *)(*(int *)(param_1 + 0x1324) + (int)local_b0[0] + 0x100);
    uVar8 = uVar7;
    if (!(-iVar2 != -1 && iVar2 < 2)) goto LAB_00241eb0;
LAB_00241fb6:
    if (iVar2 != 0) goto LAB_00241f62;
  }
  if (*(int *)(param_1 + 0x10b8) == 0) {
    (**(code **)(param_1 + 0x180c))(param_1,local_b0,0,*(undefined4 *)(param_1 + 0x788));
  }
  else {
    (**(code **)(param_1 + 0x1808))(param_1,local_b0,0,*(undefined4 *)(param_1 + 0x788));
  }
LAB_00241f62:
  (**(code **)(param_1 + 0x904))(&local_100,8,local_b0);
  iVar2 = (**(code **)(param_1 + 0x96c))(0,&local_100,&local_150,8,8);
  return iVar2 + ((int)(*(int *)(param_1 + 0x788) * uVar7 * *(int *)(param_1 + 0x788) * 0x6d + 0x40)
                 >> 7);
}

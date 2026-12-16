// 功能：实现 phydm_traffic_load_decision：查询、读取或获取所需数据；操作全局量 LAB_000d009e，根据条件分支处理，读写参数对象字段，使用常量 0x1104、0x1224、0x1220。
// 名称：phydm_traffic_load_decision
// 地址：0xcfee8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_traffic_load_decision(int param_1)

{
  uint *puVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  bool bVar11;
  bool bVar12;

  puVar10 = *(uint **)(param_1 + 0x1104);
  uVar7 = puVar10[1];
  bVar11 = *(uint *)(param_1 + 0x1224) <= uVar7;
  if (uVar7 == *(uint *)(param_1 + 0x1224)) {
    bVar11 = *(uint *)(param_1 + 0x1220) <= *puVar10;
  }
  if (!bVar11) {
    *(uint *)(param_1 + 0x1220) = *puVar10;
    *(uint *)(param_1 + 0x1224) = uVar7;
  }
  puVar1 = *(uint **)(param_1 + 0x1108);
  uVar7 = puVar1[1];
  bVar11 = *(uint *)(param_1 + 0x122c) <= uVar7;
  if (uVar7 == *(uint *)(param_1 + 0x122c)) {
    bVar11 = *(uint *)(param_1 + 0x1228) <= *puVar1;
  }
  if (!bVar11) {
    *(uint *)(param_1 + 0x1228) = *puVar1;
    *(uint *)(param_1 + 0x122c) = uVar7;
  }
  uVar7 = *(uint *)(param_1 + 0x1220);
  uVar8 = *puVar10 - uVar7;
  iVar9 = (puVar10[1] - *(int *)(param_1 + 0x1224)) - (uint)(*puVar10 < uVar7);
  *(uint *)(param_1 + 0x1210) = uVar8;
  *(int *)(param_1 + 0x1214) = iVar9;
  uVar2 = *puVar1 - *(uint *)(param_1 + 0x1228);
  iVar4 = (puVar1[1] - *(int *)(param_1 + 0x122c)) - (uint)(*puVar1 < *(uint *)(param_1 + 0x1228));
  *(uint *)(param_1 + 0x1218) = uVar2;
  *(int *)(param_1 + 0x121c) = iVar4;
  uVar7 = puVar10[1];
  *(uint *)(param_1 + 0x1220) = *puVar10;
  *(uint *)(param_1 + 0x1224) = uVar7;
  uVar7 = puVar1[1];
  *(uint *)(param_1 + 0x1228) = *puVar1;
  *(uint *)(param_1 + 0x122c) = uVar7;
  uVar6 = (uVar8 >> 0x13 | iVar9 * 0x2000) + (*(uint *)(param_1 + 0x1200) >> 1);
  *(uint *)(param_1 + 0x1200) = uVar6;
  uVar7 = (uVar2 >> 0x13 | iVar4 * 0x2000) + (*(uint *)(param_1 + 0x1204) >> 1);
  *(uint *)(param_1 + 0x1204) = uVar7;
  *(uint *)(param_1 + 0x1208) = uVar6 + uVar7;
  if (uVar7 * 2 < uVar6) {
    *(undefined1 *)(param_1 + 0x120c) = 0;
  }
  else {
    if (uVar6 * 2 < uVar7) {
      uVar5 = 1;
    }
    else {
      uVar5 = 2;
    }
    *(undefined1 *)(param_1 + 0x120c) = uVar5;
  }
  *(undefined1 *)(param_1 + 0x11fc) = *(undefined1 *)(param_1 + 0x11fb);
  bVar11 = iVar4 == 0;
  if (iVar4 == 0) {
    bVar11 = uVar2 < 0x1c9c39;
  }
  bVar12 = iVar9 == 0;
  if (iVar9 == 0) {
    bVar12 = uVar8 < 0x1c9c39;
  }
  if (bVar12 && bVar11) {
    bVar11 = iVar4 == 0;
    if (iVar4 == 0) {
      bVar11 = uVar2 < 0x7a121;
    }
    bVar12 = iVar9 == 0;
    if (iVar9 == 0) {
      bVar12 = uVar8 < 0x7a121;
    }
    if (bVar12 && bVar11) {
      bVar11 = iVar4 == 0;
      if (iVar4 == 0) {
        bVar11 = uVar2 < 0x186a1;
      }
      bVar12 = iVar9 == 0;
      if (iVar9 == 0) {
        bVar12 = uVar8 < 0x186a1;
      }
      if (bVar12 && bVar11) {
        bVar11 = iVar4 == 0;
        if (iVar4 == 0) {
          bVar11 = uVar2 < 0x61a9;
        }
        bVar12 = iVar9 == 0;
        if (iVar9 == 0) {
          bVar12 = uVar8 < 0x61a9;
        }
        if (bVar12 && bVar11) {
          *(undefined1 *)(param_1 + 0x11fb) = 0;
          sVar3 = *(short *)(param_1 + 0x1230) + 2;
          goto LAB_000d009e;
        }
        *(undefined1 *)(param_1 + 0x11fb) = 1;
      }
      else {
        *(undefined1 *)(param_1 + 0x11fb) = 2;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x11fb) = 3;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x11fb) = 4;
  }
  sVar3 = 0;
LAB_000d009e:
  *(short *)(param_1 + 0x1230) = sVar3;
  return;
}

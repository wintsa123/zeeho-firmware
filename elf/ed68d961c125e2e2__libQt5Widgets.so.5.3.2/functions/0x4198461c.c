// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4198853c、operator_new、FUN_419865f0、FUN_41986962、FUN_4198206e，操作全局量 PTR_FUN_41986734_1_41a281f0、LAB_41984744，根据条件分支处理，包含循环遍历。
// 名称：FUN_4198461c
// 地址：0x4198461c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4198461c(int param_1,undefined4 *param_2,undefined1 *param_3)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  QHashData *this;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  undefined4 *puVar15;
  float fVar16;
  int *local_64;
  int *local_4c;
  float local_48;
  undefined4 *local_44;
  int local_40;
  undefined4 *puStack_3c;
  undefined4 *local_38 [3];

  bVar1 = *(byte *)(param_2 + 0xf);
  *param_3 = 1;
  iVar12 = 0x2c - ((int)((uint)bVar1 << 0x1b) >> 0x1f);
  iVar13 = param_1 + iVar12 * 4;
  iVar5 = FUN_4198853c(iVar13,param_2[3],param_2[4]);
  puVar6 = param_2;
  if (iVar5 != 0) {
    puVar6 = operator_new(0x50);
    piVar14 = (int *)(param_1 + iVar12 * 4 + 0x40);
    FUN_419865f0();
    puVar6[0x10] = iVar5;
    puVar6[0x11] = param_2;
    *puVar6 = &PTR_FUN_41986734_1_41a281f0;
    local_40 = iVar5;
    puStack_3c = param_2;
    puVar6[0x12] = &QListData::shared_null;
    puVar6[0x13] = &QListData::shared_null;
    *(byte *)(puVar6 + 0xf) = *(byte *)(iVar5 + 0x3c) & 0x10 | 2 | *(byte *)(puVar6 + 0xf) & 0xec;
    puVar6[3] = *(undefined4 *)(iVar5 + 0xc);
    iVar12 = 0;
    puVar6[4] = *(undefined4 *)(iVar5 + 0x10);
    local_38[0] = puVar6 + 0x12;
    local_38[1] = puVar6 + 0x13;
    local_64 = &local_40;
    do {
      if (iVar12 == 0) {
        bVar2 = false;
      }
      else {
        bVar2 = false;
        if (*(int *)(puVar6[0x10] + 0xc) != *(int *)(puVar6[0x11] + 0xc)) {
          bVar2 = true;
        }
      }
      if ((int)((uint)*(byte *)(*local_64 + 0x3c) << 0x1c) < 0) {
        puVar15 = (undefined4 *)(*local_64 + 4);
        puVar11 = local_38[iVar12];
        *(byte *)(puVar6 + 0xf) = *(byte *)(puVar6 + 0xf) | 8;
        for (iVar5 = 0; iVar7 = FUN_41986962(piVar14), iVar5 < iVar7; iVar5 = iVar5 + 1) {
          FUN_4198206e(piVar14);
          local_4c = *(int **)(*piVar14 + (*(int *)(*piVar14 + 8) + iVar5) * 4 + 0x10);
          local_44 = puVar15;
          iVar7 = FUN_41986cb0(local_4c,&local_44);
          if (iVar7 != 0) {
            FUN_41986dac(puVar11,&local_4c);
            piVar3 = local_4c;
            if (*(int *)(*local_4c + 0xc) == 0) {
LAB_41984744:
              fVar16 = 0.0;
            }
            else {
              local_44 = puVar15;
              FUN_4198201c(local_4c);
              puVar8 = (undefined4 *)FUN_41981fd8(piVar3,&local_44,0);
              puVar9 = (undefined4 *)*puVar8;
              if (puVar9 == (undefined4 *)*piVar3) goto LAB_41984744;
              uVar10 = *puVar9;
              fVar16 = (float)puVar9[3];
              QHashData::freeNode((undefined4 *)*piVar3);
              *puVar8 = uVar10;
              this = (QHashData *)*piVar3;
              *(int *)(this + 0xc) = *(int *)(this + 0xc) + -1;
              QHashData::hasShrunk(this);
            }
            local_48 = fVar16;
            if (bVar2) {
              local_48 = -fVar16;
            }
            local_44 = puVar6 + 1;
            FUN_41986c48(local_4c,&local_44,&local_48);
          }
        }
      }
      if (iVar12 != 0) goto code_r0x419847bc;
      iVar12 = 1;
      local_64 = local_64 + 1;
    } while( true );
  }
LAB_419847c8:
  FUN_41988680(iVar13,puVar6[3],puVar6[4],puVar6);
  return puVar6;
code_r0x419847bc:
  uVar4 = FUN_41982b2c(puVar6);
  *param_3 = uVar4;
  goto LAB_419847c8;
}

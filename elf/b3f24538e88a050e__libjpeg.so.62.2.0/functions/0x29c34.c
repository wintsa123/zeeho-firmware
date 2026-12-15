// 功能：实现 jpeg_make_d_derived_tbl：处理相关业务逻辑；调用 memset、SUB168，操作全局量 LAB_00029cfc、LAB_00029d2e，根据条件分支处理，包含循环遍历。
// 名称：jpeg_make_d_derived_tbl
// 地址：0x29c34
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_make_d_derived_tbl(int *param_1,int param_2,uint param_3,int *param_4)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined8 *puVar9;
  uint uVar10;
  size_t __n;
  int iVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  byte *local_558;
  int local_554;
  byte local_530 [256];
  int aiStack_430 [259];

  if (3 < param_3) {
    puVar6 = (undefined4 *)*param_1;
    puVar6[5] = 0x32;
    puVar6[6] = param_3;
    (*(code *)*puVar6)();
  }
  if (param_2 == 0) {
    iVar7 = param_1[param_3 + 0x31];
  }
  else {
    iVar7 = param_1[param_3 + 0x2d];
  }
  if (iVar7 == 0) {
    puVar6 = (undefined4 *)*param_1;
    puVar6[5] = 0x32;
    puVar6[6] = param_3;
    (*(code *)*puVar6)();
    iVar17 = *param_4;
  }
  else {
    iVar17 = *param_4;
  }
  if (iVar17 == 0) {
    iVar17 = (**(code **)param_1[1])(param_1,1,0x494);
    *param_4 = iVar17;
  }
  iVar20 = 0;
  *(int *)(iVar17 + 0x90) = iVar7;
  local_558 = (byte *)(iVar7 + 1);
  __n = (size_t)*local_558;
  pbVar5 = local_558;
  iVar11 = 1;
  while( true ) {
    iVar18 = iVar11 + 1;
    if (__n != 0) {
      memset(local_530 + iVar20,iVar11,__n);
      iVar20 = iVar20 + __n;
    }
    if (iVar18 == 0x11) break;
    pbVar5 = pbVar5 + 1;
    __n = (size_t)*pbVar5;
    iVar11 = iVar18;
    if (0x100 < (int)(__n + iVar20)) {
      puVar6 = (undefined4 *)*param_1;
      puVar6[5] = 8;
      (*(code *)*puVar6)(param_1);
    }
  }
  iVar11 = 0;
  local_530[iVar20] = 0;
  uVar14 = (uint)local_530[0];
  if (uVar14 != 0) {
    iVar18 = 0;
    uVar15 = uVar14;
LAB_00029cfc:
    do {
      if (uVar14 == uVar15) {
        iVar2 = iVar18 - iVar11;
        pbVar5 = local_530 + iVar18;
        piVar8 = aiStack_430 + iVar18;
        do {
          pbVar5 = pbVar5 + 1;
          uVar14 = (uint)*pbVar5;
          iVar18 = iVar2 + 1 + iVar11;
          piVar8 = piVar8 + 1;
          *piVar8 = iVar11;
          iVar11 = iVar11 + 1;
        } while (uVar14 == uVar15);
        if (1 << (uVar15 & 0xff) <= iVar11) goto LAB_00029d2e;
      }
      else {
        if (iVar11 < 1 << (uVar15 & 0xff)) {
          iVar11 = iVar11 << 1;
          uVar15 = uVar15 + 1;
          goto LAB_00029cfc;
        }
LAB_00029d2e:
        puVar6 = (undefined4 *)*param_1;
        puVar6[5] = 8;
        (*(code *)*puVar6)();
      }
      iVar11 = iVar11 << 1;
      uVar15 = uVar15 + 1;
    } while (uVar14 != 0);
  }
  iVar11 = -1;
  uVar14 = (uint)*(byte *)(iVar7 + 1);
  if (uVar14 != 0) {
    iVar11 = aiStack_430[uVar14];
    *(int *)(iVar17 + 0x4c) = -aiStack_430[1];
  }
  *(int *)(iVar17 + 4) = iVar11;
  if (*(byte *)(iVar7 + 2) == 0) {
    iVar11 = -1;
  }
  else {
    uVar15 = uVar14 + *(byte *)(iVar7 + 2);
    iVar11 = aiStack_430[uVar15];
    *(uint *)(iVar17 + 0x50) = uVar14 - aiStack_430[uVar14 + 1];
    uVar14 = uVar15;
  }
  *(int *)(iVar17 + 8) = iVar11;
  iVar11 = -1;
  if (*(byte *)(iVar7 + 3) != 0) {
    iVar11 = uVar14 - aiStack_430[uVar14 + 1];
    uVar14 = uVar14 + *(byte *)(iVar7 + 3);
    *(int *)(iVar17 + 0x54) = iVar11;
    iVar11 = aiStack_430[uVar14];
  }
  *(int *)(iVar17 + 0xc) = iVar11;
  iVar11 = -1;
  if (*(byte *)(iVar7 + 4) != 0) {
    iVar11 = uVar14 - aiStack_430[uVar14 + 1];
    uVar14 = uVar14 + *(byte *)(iVar7 + 4);
    *(int *)(iVar17 + 0x58) = iVar11;
    iVar11 = aiStack_430[uVar14];
  }
  *(int *)(iVar17 + 0x10) = iVar11;
  iVar11 = -1;
  if (*(byte *)(iVar7 + 5) != 0) {
    iVar11 = uVar14 - aiStack_430[uVar14 + 1];
    uVar14 = uVar14 + *(byte *)(iVar7 + 5);
    *(int *)(iVar17 + 0x5c) = iVar11;
    iVar11 = aiStack_430[uVar14];
  }
  *(int *)(iVar17 + 0x14) = iVar11;
  iVar11 = -1;
  if (*(byte *)(iVar7 + 6) != 0) {
    iVar11 = uVar14 - aiStack_430[uVar14 + 1];
    uVar14 = uVar14 + *(byte *)(iVar7 + 6);
    *(int *)(iVar17 + 0x60) = iVar11;
    iVar11 = aiStack_430[uVar14];
  }
  *(int *)(iVar17 + 0x18) = iVar11;
  iVar11 = -1;
  if (*(byte *)(iVar7 + 7) != 0) {
    iVar11 = uVar14 - aiStack_430[uVar14 + 1];
    uVar14 = uVar14 + *(byte *)(iVar7 + 7);
    *(int *)(iVar17 + 100) = iVar11;
    iVar11 = aiStack_430[uVar14];
  }
  *(int *)(iVar17 + 0x1c) = iVar11;
  iVar11 = -1;
  if (*(byte *)(iVar7 + 8) != 0) {
    iVar11 = uVar14 - aiStack_430[uVar14 + 1];
    uVar14 = uVar14 + *(byte *)(iVar7 + 8);
    *(int *)(iVar17 + 0x68) = iVar11;
    iVar11 = aiStack_430[uVar14];
  }
  *(int *)(iVar17 + 0x20) = iVar11;
  iVar11 = -1;
  if (*(byte *)(iVar7 + 9) != 0) {
    iVar11 = uVar14 - aiStack_430[uVar14 + 1];
    uVar14 = uVar14 + *(byte *)(iVar7 + 9);
    *(int *)(iVar17 + 0x6c) = iVar11;
    iVar11 = aiStack_430[uVar14];
  }
  *(int *)(iVar17 + 0x24) = iVar11;
  iVar11 = -1;
  if (*(byte *)(iVar7 + 10) != 0) {
    iVar11 = uVar14 - aiStack_430[uVar14 + 1];
    uVar14 = uVar14 + *(byte *)(iVar7 + 10);
    *(int *)(iVar17 + 0x70) = iVar11;
    iVar11 = aiStack_430[uVar14];
  }
  *(int *)(iVar17 + 0x28) = iVar11;
  iVar11 = -1;
  if (*(byte *)(iVar7 + 0xb) != 0) {
    iVar11 = uVar14 - aiStack_430[uVar14 + 1];
    uVar14 = uVar14 + *(byte *)(iVar7 + 0xb);
    *(int *)(iVar17 + 0x74) = iVar11;
    iVar11 = aiStack_430[uVar14];
  }
  *(int *)(iVar17 + 0x2c) = iVar11;
  iVar11 = -1;
  if (*(byte *)(iVar7 + 0xc) != 0) {
    iVar11 = uVar14 - aiStack_430[uVar14 + 1];
    uVar14 = uVar14 + *(byte *)(iVar7 + 0xc);
    *(int *)(iVar17 + 0x78) = iVar11;
    iVar11 = aiStack_430[uVar14];
  }
  *(int *)(iVar17 + 0x30) = iVar11;
  iVar11 = -1;
  if (*(byte *)(iVar7 + 0xd) != 0) {
    iVar11 = uVar14 - aiStack_430[uVar14 + 1];
    uVar14 = uVar14 + *(byte *)(iVar7 + 0xd);
    *(int *)(iVar17 + 0x7c) = iVar11;
    iVar11 = aiStack_430[uVar14];
  }
  *(int *)(iVar17 + 0x34) = iVar11;
  iVar11 = -1;
  if (*(byte *)(iVar7 + 0xe) != 0) {
    iVar11 = uVar14 - aiStack_430[uVar14 + 1];
    uVar14 = uVar14 + *(byte *)(iVar7 + 0xe);
    *(int *)(iVar17 + 0x80) = iVar11;
    iVar11 = aiStack_430[uVar14];
  }
  *(int *)(iVar17 + 0x38) = iVar11;
  iVar11 = -1;
  if (*(byte *)(iVar7 + 0xf) != 0) {
    iVar11 = uVar14 - aiStack_430[uVar14 + 1];
    uVar14 = uVar14 + *(byte *)(iVar7 + 0xf);
    *(int *)(iVar17 + 0x84) = iVar11;
    iVar11 = aiStack_430[uVar14];
  }
  *(int *)(iVar17 + 0x3c) = iVar11;
  iVar11 = -1;
  if (*(byte *)(iVar7 + 0x10) != 0) {
    iVar11 = aiStack_430[*(byte *)(iVar7 + 0x10) + uVar14];
    *(uint *)(iVar17 + 0x88) = uVar14 - aiStack_430[uVar14 + 1];
  }
  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_8_ = 0x90000000900;
  auVar1 = auVar1 << 0x40 | auVar1;
  puVar6 = (undefined4 *)(iVar17 + 0x94);
  *(int *)(iVar17 + 0x40) = iVar11;
  *(undefined4 *)(iVar17 + 0x44) = 0xfffff;
  *(undefined4 *)(iVar17 + 0x8c) = 0;
  do {
    *puVar6 = *(undefined4 *)auVar1;
    puVar6[1] = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
    puVar6[2] = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
    puVar6[3] = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
    puVar6 = puVar6 + 4;
  } while ((undefined4 *)(iVar17 + 0x494) != puVar6);
  uVar14 = 0x100;
  local_554 = 0;
  do {
    pbVar5 = local_558 + 1;
    uVar15 = (uint)*local_558;
    if (uVar15 != 0) {
      uVar19 = (iVar7 + 9) - (int)pbVar5;
      uVar16 = 1 << (uVar19 & 0xff);
      piVar8 = aiStack_430 + local_554;
      pbVar13 = (byte *)(local_554 + 0x11 + iVar7);
      do {
        piVar8 = piVar8 + 1;
        pbVar12 = pbVar13 + 1;
        iVar11 = *piVar8 << (uVar19 & 0xff);
        uVar4 = *pbVar13 | uVar14;
        if ((int)uVar16 < 4) {
          uVar10 = uVar16;
LAB_00029fea:
          iVar11 = iVar17 + iVar11 * 4;
          *(uint *)(iVar11 + 0x94) = uVar4;
          if ((uVar10 != 1) && (*(uint *)(iVar11 + 0x98) = uVar4, uVar10 != 2)) {
            *(uint *)(iVar11 + 0x9c) = uVar4;
          }
        }
        else {
          puVar9 = (undefined8 *)(iVar17 + (iVar11 + 0x25) * 4);
          puVar3 = puVar9 + (uVar16 >> 2) * 2;
          do {
            *puVar9 = CONCAT44(uVar4,uVar4);
            puVar9[1] = CONCAT44(uVar4,uVar4);
            puVar9 = puVar9 + 2;
          } while (puVar9 != puVar3);
          iVar11 = iVar11 + (uVar16 & 0xfffffffc);
          if (uVar16 != (uVar16 & 0xfffffffc)) {
            uVar10 = uVar16 & 3;
            goto LAB_00029fea;
          }
        }
        pbVar13 = pbVar12;
      } while ((byte *)(iVar7 + 0x11 + local_554 + uVar15) != pbVar12);
      local_554 = uVar15 + local_554;
    }
    uVar14 = uVar14 + 0x100;
    local_558 = pbVar5;
    if ((byte *)(iVar7 + 9) == pbVar5) {
      if ((param_2 != 0) && (iVar20 != 0)) {
        pbVar5 = (byte *)(iVar7 + 0x10);
        pbVar13 = pbVar5 + iVar20;
        do {
          pbVar5 = pbVar5 + 1;
          if (0xf < *pbVar5) {
            puVar6 = (undefined4 *)*param_1;
            puVar6[5] = 8;
            (*(code *)*puVar6)(param_1);
          }
        } while (pbVar13 != pbVar5);
      }
      return;
    }
  } while( true );
}

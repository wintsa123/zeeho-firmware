// 功能：实现 XML_ExternalEntityParserCreate：初始化、分配或创建对象并建立所需关联；调用 FUN_00017300、XmlPrologStateInitExternalEntity、FUN_00013b30、FUN_00012a10、XML_ParserFree，操作全局量 LAB_0001771c，根据条件分支处理，包含循环遍历。
// 名称：XML_ExternalEntityParserCreate
// 地址：0x17530
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

int * XML_ExternalEntityParserCreate(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  undefined4 *puVar27;
  int iVar28;
  undefined1 *puVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  int *piVar33;
  undefined4 *puVar34;
  undefined4 *puVar35;
  int *piVar36;
  int iVar37;
  undefined4 *puVar38;
  int iVar39;
  bool bVar40;
  undefined4 *local_94;
  undefined1 local_2c [8];

  iVar39 = param_1[0x59];
  iVar4 = param_1[0xe];
  iVar5 = param_1[0xf];
  iVar28 = param_1[0xd];
  iVar6 = param_1[0x10];
  iVar37 = iVar39;
  if (param_2 != 0) {
    iVar37 = 0;
  }
  iVar7 = param_1[0x11];
  iVar8 = param_1[0x12];
  iVar9 = param_1[0x13];
  iVar10 = param_1[0x14];
  iVar11 = param_1[0x17];
  iVar12 = param_1[0x18];
  iVar13 = param_1[0x19];
  iVar14 = param_1[0x1a];
  iVar15 = param_1[0x1b];
  iVar16 = param_1[0x1c];
  iVar17 = param_1[0x1e];
  piVar36 = (int *)*param_1;
  piVar33 = (int *)param_1[1];
  uVar1 = *(undefined1 *)(param_1 + 0x4d);
  iVar18 = param_1[0x1f];
  puVar38 = (undefined4 *)param_1[0x1d];
  uVar2 = *(undefined1 *)((int)param_1 + 0xed);
  iVar19 = param_1[0x20];
  iVar20 = param_1[0x21];
  iVar21 = param_1[0x22];
  iVar22 = param_1[0x23];
  iVar23 = param_1[0x56];
  iVar24 = param_1[0x7b];
  iVar25 = param_1[0x45];
  iVar26 = param_1[0x7c];
  if (*(char *)(param_1 + 0x3b) == '\0') {
    piVar3 = (int *)FUN_00017300(param_3,param_1 + 3,0,iVar37);
  }
  else {
    local_2c[0] = *(undefined1 *)(param_1 + 0x76);
    piVar3 = (int *)FUN_00017300(param_3,param_1 + 3,local_2c,iVar37);
  }
  if (piVar3 == (int *)0x0) {
    return (int *)0x0;
  }
  if (piVar36 != piVar33) {
    piVar33 = piVar3;
  }
  piVar3[1] = (int)piVar33;
  piVar3[0xd] = iVar28;
  piVar3[0xe] = iVar4;
  piVar3[0xf] = iVar5;
  piVar3[0x10] = iVar6;
  piVar3[0x11] = iVar7;
  piVar3[0x12] = iVar8;
  piVar3[0x13] = iVar9;
  piVar3[0x14] = iVar10;
  piVar3[0x17] = iVar11;
  piVar3[0x18] = iVar12;
  piVar3[0x19] = iVar13;
  piVar3[0x1a] = iVar14;
  piVar3[0x1b] = iVar15;
  piVar3[0x1c] = iVar16;
  piVar3[0x1e] = iVar17;
  piVar3[0x1f] = iVar18;
  *piVar3 = (int)piVar36;
  if (param_1 != puVar38) {
    piVar3[0x1d] = (int)puVar38;
  }
  piVar3[0x20] = iVar19;
  *(undefined1 *)(piVar3 + 0x4d) = uVar1;
  *(undefined1 *)((int)piVar3 + 0xed) = uVar2;
  piVar3[0x21] = iVar20;
  piVar3[0x77] = (int)param_1;
  piVar3[0x22] = iVar21;
  piVar3[0x23] = iVar22;
  piVar3[0x56] = iVar23;
  piVar3[0x7c] = iVar26;
  piVar3[0x7b] = iVar24;
  piVar3[0x45] = iVar25;
  if (param_2 == 0) {
    *(undefined1 *)(piVar3 + 0x7a) = 1;
    XmlPrologStateInitExternalEntity(piVar3 + 0x40);
    piVar3[0x46] = 0x16e41;
    return piVar3;
  }
  iVar37 = *(int *)(iVar39 + 0x44);
  iVar4 = piVar3[0x59];
  puVar34 = *(undefined4 **)(iVar39 + 0x3c);
  iVar5 = iVar4 + 0x50;
  puVar38 = puVar34;
  while (puVar34 + iVar37 != puVar38) {
    puVar27 = puVar38 + 1;
    puVar35 = (undefined4 *)*puVar38;
    puVar38 = puVar27;
    if (puVar35 != (undefined4 *)0x0) {
      iVar6 = FUN_00013b30(iVar5,*puVar35);
      if (iVar6 == 0) goto LAB_0001771c;
      iVar6 = FUN_00012a10(param_1,iVar4 + 0x3c,iVar6,8);
      if (iVar6 == 0) {
        XML_ParserFree(piVar3);
        return (int *)0x0;
      }
    }
  }
  iVar37 = *(int *)(iVar39 + 0x30);
  puVar34 = *(undefined4 **)(iVar39 + 0x28);
  puVar38 = puVar34;
  while (puVar34 + iVar37 != puVar38) {
    puVar27 = puVar38 + 1;
    puVar35 = (undefined4 *)*puVar38;
    puVar38 = puVar27;
    if (puVar35 != (undefined4 *)0x0) {
      puVar29 = *(undefined1 **)(iVar4 + 0x5c);
      if (puVar29 == *(undefined1 **)(iVar4 + 0x58)) {
        iVar6 = FUN_00012f48(iVar5);
        if (iVar6 == 0) goto LAB_0001771c;
        puVar29 = *(undefined1 **)(iVar4 + 0x5c);
      }
      *(undefined1 **)(iVar4 + 0x5c) = puVar29 + 1;
      *puVar29 = 0;
      iVar6 = FUN_00013b30(iVar5,*puVar35);
      if ((iVar6 == 0) || (iVar6 = FUN_00012a10(param_1,iVar4 + 0x28,iVar6 + 1,0xc), iVar6 == 0))
      goto LAB_0001771c;
      *(undefined1 *)(iVar6 + 8) = *(undefined1 *)(puVar35 + 2);
      puVar27 = (undefined4 *)puVar35[1];
      if (puVar27 != (undefined4 *)0x0) {
        uVar1 = *(undefined1 *)((int)puVar35 + 9);
        bVar40 = puVar27 == (undefined4 *)(iVar39 + 0x98);
        if (bVar40) {
          *(int *)(iVar6 + 4) = iVar4 + 0x98;
        }
        *(undefined1 *)(iVar6 + 9) = uVar1;
        if (!bVar40) {
          uVar30 = FUN_00012a10(param_1,iVar4 + 0x3c,*puVar27,0);
          *(undefined4 *)(iVar6 + 4) = uVar30;
        }
      }
    }
  }
  iVar37 = *(int *)(iVar39 + 0x1c);
  puVar38 = *(undefined4 **)(iVar39 + 0x14);
  local_94 = puVar38;
  do {
    do {
      if (puVar38 + iVar37 == local_94) {
        iVar37 = FUN_00013c3c(param_1,iVar4,iVar5,iVar39);
        if ((iVar37 != 0) &&
           (iVar37 = FUN_00013c3c(param_1,iVar4 + 0x84,iVar5,iVar39 + 0x84), iVar37 != 0)) {
          *(undefined1 *)(iVar4 + 0x83) = *(undefined1 *)(iVar39 + 0x83);
          *(undefined1 *)(iVar4 + 0x80) = *(undefined1 *)(iVar39 + 0x80);
          *(undefined1 *)(iVar4 + 0x81) = *(undefined1 *)(iVar39 + 0x81);
          *(undefined1 *)(iVar4 + 0x82) = *(undefined1 *)(iVar39 + 0x82);
          *(undefined1 *)(iVar4 + 0xa0) = *(undefined1 *)(iVar39 + 0xa0);
          uVar30 = *(undefined4 *)(iVar39 + 0xa8);
          uVar32 = *(undefined4 *)(iVar39 + 0xac);
          *(undefined4 *)(iVar4 + 0xa4) = *(undefined4 *)(iVar39 + 0xa4);
          *(undefined4 *)(iVar4 + 0xa8) = uVar30;
          uVar30 = *(undefined4 *)(iVar39 + 0xb4);
          uVar31 = *(undefined4 *)(iVar39 + 0xb8);
          *(undefined4 *)(iVar4 + 0xac) = uVar32;
          *(undefined4 *)(iVar4 + 0xb4) = uVar30;
          *(undefined4 *)(iVar4 + 0xb8) = uVar31;
          iVar37 = FUN_00013d5c(piVar3,param_2);
          if (iVar37 != 0) {
            piVar3[0x46] = 0x16dd9;
            return piVar3;
          }
        }
LAB_0001771c:
        XML_ParserFree(piVar3);
        return (int *)0x0;
      }
      puVar34 = local_94 + 1;
      puVar35 = (undefined4 *)*local_94;
      local_94 = puVar34;
    } while (puVar35 == (undefined4 *)0x0);
    iVar6 = FUN_00013b30(iVar5,*puVar35);
    if ((iVar6 == 0) || (iVar6 = FUN_00012a10(param_1,iVar4 + 0x14,iVar6,0x18), iVar6 == 0))
    goto LAB_0001771c;
    if (puVar35[3] != 0) {
      iVar28 = (*(code *)piVar3[3])(puVar35[3] * 0xc);
      *(int *)(iVar6 + 0x14) = iVar28;
      if (iVar28 == 0) {
        (*(code *)piVar3[5])(iVar6);
        goto LAB_0001771c;
      }
    }
    if ((undefined4 *)puVar35[2] != (undefined4 *)0x0) {
      uVar30 = FUN_00012a10(param_1,iVar4 + 0x28,*(undefined4 *)puVar35[2],0);
      *(undefined4 *)(iVar6 + 8) = uVar30;
    }
    iVar28 = puVar35[3];
    puVar34 = (undefined4 *)puVar35[1];
    *(int *)(iVar6 + 0xc) = iVar28;
    *(int *)(iVar6 + 0x10) = iVar28;
    if (puVar34 != (undefined4 *)0x0) {
      uVar30 = FUN_00012a10(param_1,iVar4 + 0x3c,*puVar34,0);
      iVar28 = *(int *)(iVar6 + 0xc);
      *(undefined4 *)(iVar6 + 4) = uVar30;
    }
    if (0 < iVar28) {
      iVar28 = 0;
      do {
        iVar9 = iVar28 * 0xc;
        iVar10 = *(int *)(iVar6 + 0x14);
        iVar28 = iVar28 + 1;
        uVar30 = FUN_00012a10(param_1,iVar4 + 0x28,**(undefined4 **)(puVar35[5] + iVar9),0);
        iVar8 = puVar35[5];
        iVar7 = *(int *)(iVar6 + 0x14);
        *(undefined4 *)(iVar10 + iVar9) = uVar30;
        iVar7 = iVar7 + iVar9;
        *(undefined1 *)(iVar7 + 4) = *(undefined1 *)(iVar8 + iVar9 + 4);
        if (*(int *)(iVar8 + iVar9 + 8) == 0) {
          *(undefined4 *)(iVar7 + 8) = 0;
        }
        else {
          uVar30 = FUN_00013b30(iVar5);
          iVar8 = *(int *)(iVar6 + 0x14);
          *(undefined4 *)(iVar7 + 8) = uVar30;
          if (*(int *)(iVar9 + iVar8 + 8) == 0) goto LAB_0001771c;
        }
      } while (iVar28 < *(int *)(iVar6 + 0xc));
    }
  } while( true );
}

// 功能：构建 attr_srch_resp。
// 名称：build_attr_srch_resp
// 地址：0x256b80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void build_attr_srch_resp(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  ushort uVar11;
  int *piVar12;
  ushort uVar13;
  short sVar14;
  uint uVar15;
  int iVar16;
  short sVar17;
  ushort uVar18;
  bool bVar19;

  iVar1 = __stack_chk_guard;
  iVar3 = sdscb;
  if (param_1 == 0) {
    uVar15 = (uint)*(ushort *)(sdscb + 0x5a);
  }
  else {
    iVar16 = *(int *)(sdscb + 0x40);
    iVar4 = iVar16;
    if (**(char **)(sdscb + 0x18) == '\x06') {
      *(short *)(iVar16 + 0xc) = *(short *)(iVar16 + 0xc) + 3;
      *(undefined2 *)(iVar3 + 0x58) = 0;
LAB_00256e02:
      do {
        if (*(short *)(iVar4 + 0xc) != 0) {
          *(short *)(iVar3 + 0x58) = *(short *)(iVar4 + 0xc) + *(short *)(iVar3 + 0x58);
          iVar16 = iVar4;
        }
        iVar5 = *(int *)(iVar4 + 8);
        *(short *)(iVar16 + 0xe) = *(short *)(iVar16 + 0xe) + *(short *)(iVar4 + 4);
        iVar4 = iVar5;
      } while (iVar5 != 0);
      uVar15 = (uint)*(ushort *)(iVar3 + 0x58);
    }
    else {
      *(undefined2 *)(sdscb + 0x58) = 0;
      if (iVar16 != 0) goto LAB_00256e02;
      uVar15 = 0;
    }
    *(short *)(iVar3 + 0x5a) = (short)uVar15;
  }
  sVar14 = (short)uVar15;
  uVar13 = *(ushort *)(iVar3 + 0x50);
  uVar7 = (uint)*(ushort *)(iVar3 + 0x38);
  if (uVar15 + uVar13 <= uVar7) {
    uVar7 = uVar15 + uVar13 & 0xffff;
    iVar16 = 0;
    *(undefined1 *)(iVar3 + 0x62) = 0;
    *(undefined2 *)(iVar3 + 0x46) = *(undefined2 *)(iVar3 + 0x48);
    uVar15 = uVar7 + 8 & 0xffff;
    goto LAB_00256bd6;
  }
  iVar16 = *(int *)(iVar3 + 0x54);
  if (iVar16 == 0) {
LAB_00256e70:
    uVar7 = 0;
    uVar6 = 0;
    sVar17 = 0;
    uVar15 = 10;
    uVar18 = uVar6;
  }
  else {
    uVar18 = 0;
    uVar15 = 0;
    uVar8 = 0;
    if (uVar7 == 0) goto LAB_00256e70;
    do {
      uVar11 = (ushort)uVar8;
      sVar17 = (short)uVar15;
      uVar8 = (uint)*(ushort *)(iVar16 + 0x14);
      if (uVar8 == 0) {
        uVar10 = (uint)*(ushort *)(iVar16 + 0xc);
        uVar6 = uVar11;
        if (uVar10 < uVar7) {
          uVar8 = (uint)*(ushort *)(iVar16 + 4);
          uVar15 = uVar15 + uVar10 & 0xffff;
          uVar7 = uVar7 - uVar10 & 0xffff;
          goto LAB_00256d84;
        }
LAB_00256da8:
        uVar11 = sVar17 + uVar6;
        goto LAB_00256dac;
      }
LAB_00256d84:
      uVar6 = (ushort)uVar8;
      sVar17 = (short)uVar15;
      if (uVar7 < uVar8) {
        *(short *)(iVar16 + 0x12) = (short)uVar7;
      }
      else {
        uVar6 = uVar6 + uVar11;
      }
      iVar16 = *(int *)(iVar16 + 8);
      if (uVar7 < uVar8) {
        uVar6 = (short)uVar7 + uVar11;
      }
      uVar18 = uVar18 + 1;
      uVar8 = (uint)uVar6;
      if (iVar16 == 0) goto LAB_00256da8;
      uVar7 = (*(ushort *)(iVar3 + 0x38) - uVar15) - uVar8 & 0xffff;
    } while (uVar7 != 0);
    uVar11 = sVar17 + uVar6;
LAB_00256dac:
    uVar7 = (uint)uVar11;
    sVar14 = *(short *)(iVar3 + 0x5a);
    uVar15 = uVar7 + 10 & 0xffff;
  }
  *(ushort *)(iVar3 + 0x50) = uVar13 - uVar6;
  *(short *)(iVar3 + 0x5a) = sVar14 - sVar17;
  *(ushort *)(iVar3 + 0x4c) = uVar6;
  *(ushort *)(iVar3 + 0x46) = uVar18;
  iVar16 = 2;
  *(short *)(iVar3 + 0x4e) = sVar17;
  *(ushort *)(iVar3 + 0x48) = *(short *)(iVar3 + 0x48) - uVar18;
  *(undefined1 *)(iVar3 + 0x62) = 1;
LAB_00256bd6:
  *(short *)(iVar3 + 0x24) = (short)uVar15;
  uVar2 = CsrPmemAlloc(uVar15);
  iVar4 = sdscb;
  *(undefined4 *)(iVar3 + 0x20) = uVar2;
  SDS_create_pdu_header(**(char **)(iVar4 + 0x18) + '\x01',*(short *)(iVar4 + 0x24) + -5);
  sdp_uint16_w(*(undefined4 *)(sdscb + 0x20),5,uVar7);
  piVar12 = *(int **)(sdscb + 0x54);
  if ((param_1 == 0) || (**(char **)(sdscb + 0x18) != '\x06')) {
    uVar15 = 0;
  }
  else {
    uVar15 = 3;
    SDS_create_de_header(0x36,7,*(short *)(sdscb + 0x4a) + *(short *)(sdscb + 0x58) + -3);
  }
  iVar3 = sdscb;
  if (*(short *)(sdscb + 0x46) != 0) {
    uVar7 = 0;
    uVar13 = 0;
    do {
      if ((short)piVar12[3] == 0) {
        if (*(short *)((int)piVar12 + 0x12) != 0) {
          iVar4 = uVar7 + uVar15 + 7;
          iVar5 = *piVar12;
          uVar18 = *(ushort *)(piVar12 + 4);
          iVar9 = *(int *)(sdscb + 0x20);
          goto LAB_00256cc0;
        }
LAB_00256d12:
        if ((short)piVar12[5] != 0) goto LAB_00256c30;
        iVar3 = *piVar12;
        iVar4 = *(int *)(sdscb + 0x20);
        uVar8 = 0;
        if ((short)piVar12[1] != 0) {
          uVar10 = 0;
          do {
            *(undefined1 *)(iVar4 + uVar7 + 7 + uVar15 + uVar10) = *(undefined1 *)(iVar3 + uVar10);
            uVar10 = uVar10 + 1 & 0xffff;
            uVar8 = (uint)*(ushort *)(piVar12 + 1);
          } while (uVar10 < uVar8);
        }
        piVar12 = (int *)piVar12[2];
        uVar7 = uVar7 + uVar8 & 0xffff;
        iVar3 = sdscb;
      }
      else {
        if ((short)piVar12[5] == 0) {
          iVar3 = uVar15 + uVar7;
          uVar15 = uVar15 + 3 & 0xffff;
          SDS_create_de_header(0x36,iVar3 + 7U & 0xffff,*(undefined2 *)((int)piVar12 + 0xe));
          if (*(short *)((int)piVar12 + 0x12) == 0) goto LAB_00256d12;
        }
        else if (*(short *)((int)piVar12 + 0x12) == 0) {
LAB_00256c30:
          iVar4 = *piVar12;
          uVar18 = *(ushort *)(piVar12 + 4);
          iVar3 = *(int *)(sdscb + 0x20);
          uVar8 = 0;
          do {
            *(undefined1 *)(iVar3 + uVar7 + 7 + uVar15 + uVar8) =
                 *(undefined1 *)((uint)uVar18 + iVar4 + uVar8);
            uVar8 = uVar8 + 1 & 0xffff;
            uVar6 = *(ushort *)(piVar12 + 5);
          } while (uVar8 < uVar6);
          *(undefined2 *)(piVar12 + 5) = 0;
          *(undefined2 *)(piVar12 + 4) = 0;
          uVar7 = uVar7 + uVar6 & 0xffff;
          piVar12 = (int *)piVar12[2];
          iVar3 = sdscb;
          goto LAB_00256c66;
        }
        iVar5 = *piVar12;
        iVar4 = uVar7 + 7 + uVar15;
        uVar18 = *(ushort *)(piVar12 + 4);
        iVar9 = *(int *)(sdscb + 0x20);
LAB_00256cc0:
        uVar8 = 0;
        do {
          *(undefined1 *)(iVar4 + iVar9 + uVar8) = *(undefined1 *)(iVar5 + (uint)uVar18 + uVar8);
          iVar3 = sdscb;
          uVar8 = uVar8 + 1 & 0xffff;
          uVar6 = *(ushort *)((int)piVar12 + 0x12);
        } while (uVar8 < uVar6);
        sVar14 = *(short *)(sdscb + 0x48);
        *(undefined2 *)((int)piVar12 + 0x12) = 0;
        *(ushort *)(piVar12 + 5) = ((short)piVar12[1] - (short)piVar12[4]) - uVar6;
        *(ushort *)(piVar12 + 4) = (short)piVar12[4] + uVar6;
        *(short *)(iVar3 + 0x48) = sVar14 + 1;
      }
LAB_00256c66:
      uVar13 = uVar13 + 1;
    } while (uVar13 < *(ushort *)(iVar3 + 0x46));
  }
  iVar4 = __stack_chk_guard;
  *(int **)(iVar3 + 0x54) = piVar12;
  iVar5 = __stack_chk_guard;
  if (iVar1 != iVar4) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  sVar14 = *(short *)(iVar3 + 0x5a);
  sVar17 = *(short *)(iVar3 + 0x50);
  if (iVar16 == 0) {
    *(undefined1 *)((uint)*(ushort *)(sdscb + 0x24) + *(int *)(sdscb + 0x20) + -1) = 0;
    free_attribute_list();
    free_handle_list();
    FUN_00257890();
    bVar19 = iVar5 == __stack_chk_guard;
    *(undefined2 *)(sdscb + 0x38) = 0;
    if (bVar19) {
      FUN_00257820();
      return;
    }
  }
  else {
    *(char *)(((uint)*(ushort *)(sdscb + 0x24) - iVar16) + *(int *)(sdscb + 0x20) + -1) =
         (char)iVar16;
    if (iVar5 == __stack_chk_guard) {
      sdp_uint16_w(*(undefined4 *)(sdscb + 0x20),*(short *)(sdscb + 0x24) + -2,sVar14 + sVar17);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

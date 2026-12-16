// 功能：实现 FLOW_DataPresend：处理相关业务逻辑；调用 CIDME_GetCidcb、CsrMblkDuplicateRegion、CsrPmemAlloc、CsrMblkDestroy、CsrMblkIncRefcount，操作全局量 LAB_002778e6、LAB_00277be8，按多分支选择处理路径，包含循环遍历。
// 名称：FLOW_DataPresend
// 地址：0x277898
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FLOW_DataPresend(int param_1)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  byte bVar7;
  short sVar8;
  uint uVar9;
  byte bVar10;
  int *piVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  byte *pbVar15;
  int iVar16;
  ushort uVar17;
  uint unaff_r10;
  char cVar18;
  undefined2 *puVar19;
  bool bVar20;
  bool bVar21;
  undefined1 *local_34;
  undefined1 auStack_30 [4];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar3 = CIDME_GetCidcb(*(undefined2 *)(param_1 + 0x14));
  if ((iVar3 == 0) || (pbVar15 = *(byte **)(iVar3 + 0x34), pbVar15 == (byte *)0x0))
  goto LAB_002778e6;
  bVar7 = pbVar15[0x4c];
  pbVar15[0x59] = 0;
  if (bVar7 == 0) {
    iVar16 = 0;
  }
  else {
    iVar16 = 2;
  }
  if ((*(char *)(iVar3 + 0x32) != '\x05') && (0x3e < (ushort)(*(short *)(iVar3 + 10) - 1U)))
  goto LAB_002778e6;
  uVar12 = *(uint *)(pbVar15 + 0x38);
  if (*(int *)(pbVar15 + 0x50) == 1) {
    if (uVar12 != 5) goto LAB_002778e6;
LAB_00277be8:
    if (iVar16 == 2) {
LAB_00277a4c:
      if (pbVar15[2] != 3) goto LAB_00277a54;
LAB_00277cd0:
      bVar7 = pbVar15[0x58];
LAB_00277cd4:
      bVar10 = pbVar15[0x55];
      uVar17 = (ushort)bVar10 << 8 | 1;
      if (bVar7 == 0) goto LAB_00277a60;
      iVar16 = 2;
LAB_00277a2c:
      pbVar15[0x4a] = 1;
      uVar17 = (ushort)bVar10 << 8 | 9;
      if (iVar16 == 2) goto LAB_00277a60;
    }
    else {
LAB_002779e0:
      if (pbVar15[0x5a] != 0) goto LAB_002778e6;
      iVar4 = *(int *)(pbVar15 + 0x40);
joined_r0x00277c46:
      if ((iVar4 != 0) || ((uVar12 - 3 & 0xfffffffd) != 0)) goto LAB_002778e6;
      if (pbVar15[2] == 3) {
        bVar10 = pbVar15[0x55];
        if ((pbVar15[0x56] == bVar10) && (uVar12 == 3)) goto LAB_002778e6;
        uVar17 = (ushort)bVar10 << 8 | 1;
        if (pbVar15[0x58] != 0) goto LAB_00277a2c;
      }
      else {
        bVar10 = pbVar15[0x55];
        uVar17 = (ushort)bVar10 << 8 | 1;
      }
    }
LAB_00277a68:
    bVar20 = false;
    uVar12 = (uint)uVar17;
    pbVar15[0x56] = bVar10;
    pbVar13 = (byte *)0x0;
    puVar19 = (undefined2 *)0x0;
    bVar21 = false;
  }
  else {
    switch(uVar12) {
    case 4:
      if (pbVar15[2] == 3) {
        bVar7 = pbVar15[0x58];
        if (bVar7 == 0) {
          piVar11 = *(int **)(pbVar15 + 0x2c);
          sVar8 = 1;
          bVar20 = piVar11 != (int *)0x0;
          bVar21 = iVar16 == 2;
          iVar16 = 0;
          if (bVar21 && (*(int *)(pbVar15 + 0x24) == 0 && bVar20)) {
            iVar16 = 2;
            sVar8 = 2;
          }
          while (bVar20) {
            if ((short)piVar11[2] == sVar8) {
              if (iVar16 == 2) {
                uVar12 = 0x80;
              }
              else {
                uVar12 = 0;
              }
              bVar20 = false;
              *(undefined2 *)(piVar11 + 2) = 2;
              pbVar13 = (byte *)0x0;
              uVar12 = (uint)*(byte *)((int)piVar11 + 0xd) << 8 | 0xd | uVar12;
              goto LAB_002779ca;
            }
            piVar11 = (int *)*piVar11;
            bVar20 = piVar11 != (int *)0x0;
          }
          uVar12 = 1;
          pbVar15[0x38] = 1;
          pbVar15[0x39] = 0;
          pbVar15[0x3a] = 0;
          pbVar15[0x3b] = 0;
LAB_00277b50:
          if (pbVar15[0x57] == 0) {
            bVar7 = 3;
            goto LAB_00277b5c;
          }
          if (iVar16 != 2) goto LAB_002779e0;
          goto LAB_00277cd0;
        }
LAB_00277cf6:
        if (iVar16 != 2) goto LAB_002779e0;
        goto LAB_00277cd4;
      }
LAB_002779da:
      if (iVar16 != 2) goto LAB_002779e0;
LAB_00277a54:
      bVar10 = pbVar15[0x55];
      uVar17 = (ushort)bVar10 << 8 | 1;
LAB_00277a60:
      uVar17 = uVar17 | 0x80;
      iVar16 = 2;
      goto LAB_00277a68;
    default:
      if (3 < uVar12) goto LAB_00277be8;
      bVar7 = pbVar15[2];
      if (bVar7 != 4) {
        if (bVar7 == 3) goto LAB_00277b50;
        goto LAB_002779da;
      }
LAB_00277b5c:
      piVar11 = *(int **)(pbVar15 + 0x28);
      if (piVar11 == (int *)0x0) {
        piVar11 = *(int **)(pbVar15 + 0x1c);
        if ((piVar11 == (int *)0x0) ||
           ((bVar7 != 4 &&
            ((uint)*pbVar15 == ((int)((pbVar15[0x48] + 0x40) - (uint)pbVar15[0x49]) % 0x40 & 0xffU))
            ))) goto LAB_00277be8;
        uVar12 = (uint)*(ushort *)(pbVar15 + 10);
        if (uVar12 < *(ushort *)((int)piVar11 + 10)) {
          uVar9 = (uint)*(ushort *)(pbVar15 + 0x34);
          uVar14 = *(ushort *)((int)piVar11 + 10) - uVar9;
          if ((int)uVar14 <= (int)uVar12) {
            uVar12 = uVar14;
          }
          unaff_r10 = uVar12 & 0xffff;
          if (uVar9 == 0) {
            cVar18 = '\x01';
LAB_00277de0:
            iVar4 = CsrMblkDuplicateRegion(piVar11[1],uVar9,unaff_r10);
            if (iVar4 != 0) {
              piVar6 = (int *)CsrPmemAlloc(0x14);
              if (piVar6 != (int *)0x0) {
                piVar6[4] = 0;
                goto LAB_00277e02;
              }
              CsrMblkDestroy(iVar4);
            }
          }
          else {
            if (uVar14 != unaff_r10) {
              cVar18 = '\x03';
              goto LAB_00277de0;
            }
            iVar4 = CsrMblkDuplicateRegion(piVar11[1],uVar9,unaff_r10);
            if (iVar4 != 0) {
              cVar18 = '\x02';
              CsrMblkDestroy(piVar11[1]);
              piVar6 = piVar11;
LAB_00277e02:
              uVar1 = *(undefined2 *)((int)piVar11 + 10);
              iVar5 = *piVar11;
              *(short *)(piVar6 + 2) = (short)piVar11[2];
              *(undefined2 *)((int)piVar6 + 10) = uVar1;
              *(char *)(piVar6 + 3) = cVar18;
              *(undefined1 *)((int)piVar6 + 0xd) = 0;
              *(undefined1 *)((int)piVar6 + 0xe) = 0;
              uVar17 = *(ushort *)(pbVar15 + 0x34);
              *piVar6 = iVar5;
              piVar6[1] = iVar4;
              unaff_r10 = unaff_r10 + uVar17;
              *(short *)(pbVar15 + 0x34) = (short)unaff_r10;
              piVar11 = piVar6;
              if (cVar18 == '\x02') goto LAB_00277e56;
            }
          }
        }
        else {
LAB_00277e56:
          iVar4 = *piVar11;
          *(int *)(pbVar15 + 0x1c) = iVar4;
          if (iVar4 == 0) {
            pbVar15[0x20] = 0;
            pbVar15[0x21] = 0;
            pbVar15[0x22] = 0;
            pbVar15[0x23] = 0;
          }
          pbVar15[0x34] = 0;
          pbVar15[0x35] = 0;
        }
        *(byte *)((int)piVar11 + 0xd) = pbVar15[0x48];
        pbVar15[0x48] = pbVar15[0x48] + 1 & 0x3f;
      }
      else {
        *(int *)(pbVar15 + 0x28) = *piVar11;
      }
      puVar19 = (undefined2 *)0x0;
      *piVar11 = 0;
      if (iVar16 == 2) {
        unaff_r10 = 0x80;
      }
      if (iVar16 != 2) {
        unaff_r10 = 0;
      }
      pbVar13 = (byte *)((int)piVar11 + 0xe);
      uVar12 = (*(byte *)(piVar11 + 3) & 3) << 0xe | (uint)*(byte *)((int)piVar11 + 0xd) << 1 |
               (uint)pbVar15[0x55] << 8 | unaff_r10;
      if (*(byte *)(piVar11 + 3) == 1) {
        puVar19 = (undefined2 *)((int)piVar11 + 10);
      }
      iVar4 = piVar11[1];
      if (pbVar15[2] == 3) {
        iVar5 = 0;
        if (iVar4 != 0) {
          CsrMblkIncRefcount(iVar4,1);
          iVar5 = piVar11[1];
        }
        *(int *)(param_1 + 0x10) = iVar5;
      }
      else {
        *(int *)(param_1 + 0x10) = iVar4;
        piVar11[1] = 0;
      }
      FUN_00276680(pbVar15 + 0x24,pbVar15 + 0x49);
      if (pbVar15[0x59] == 0) {
        FUN_00276888(iVar3,pbVar15);
      }
      bVar20 = true;
      bVar21 = true;
      pbVar15[0x56] = pbVar15[0x55];
      goto LAB_00277a7a;
    case 6:
      if (pbVar15[0x5a] != 0) {
LAB_00277a44:
        if (iVar16 != 2) goto LAB_002778e6;
        goto LAB_00277a4c;
      }
      iVar4 = *(int *)(pbVar15 + 0x40);
      if (!(iVar4 != 0 || bVar7 != 0)) {
        uVar12 = 0;
        if (pbVar15[2] == 3) {
          if (pbVar15[0x58] != 0) goto LAB_00277982;
          uVar12 = 0;
        }
        goto LAB_002779b6;
      }
LAB_00277c3c:
      if (iVar16 == 2) goto LAB_00277a4c;
      goto joined_r0x00277c46;
    case 7:
      if (pbVar15[0x5a] != 0) goto LAB_00277a44;
      iVar4 = *(int *)(pbVar15 + 0x40);
      if (!(iVar4 == 0 && bVar7 == 0)) goto LAB_00277c3c;
      pbVar15[0x38] = 8;
      pbVar15[0x39] = 0;
      pbVar15[0x3a] = 0;
      pbVar15[0x3b] = 0;
      uVar12 = 0;
      if ((pbVar15[2] == 3) && (uVar12 = 0, pbVar15[0x58] != 0)) {
LAB_00277982:
        uVar12 = 8;
        pbVar15[0x4a] = 1;
      }
LAB_002779b6:
      bVar20 = true;
      pbVar13 = pbVar15 + 0x4d;
      iVar16 = 1;
      pbVar15[0x56] = pbVar15[0x55];
      uVar12 = uVar12 | (uint)pbVar15[0x55] << 8 | 0x11;
      break;
    case 9:
      if (pbVar15[0x5a] != 0) goto LAB_00277a44;
      iVar4 = *(int *)(pbVar15 + 0x40);
      if (iVar4 != 0) goto LAB_00277c3c;
      if ((pbVar15[2] == 3) && (bVar7 = pbVar15[0x58], bVar7 != 0)) goto LAB_00277cf6;
      bVar20 = false;
      pbVar15[0x38] = 2;
      pbVar15[0x39] = 0;
      pbVar15[0x3a] = 0;
      pbVar15[0x3b] = 0;
      iVar16 = 0;
      pbVar13 = (byte *)0x0;
      pbVar15[0x56] = pbVar15[0x55];
      uVar12 = (uint)pbVar15[0x55] << 8 | 5;
    }
LAB_002779ca:
    puVar19 = (undefined2 *)0x0;
    bVar21 = false;
  }
LAB_00277a7a:
  if (iVar16 == 2) {
    pbVar15[0x4c] = 0;
  }
  else if ((((iVar16 == 1) && (timer_cancel(pbVar15 + 0x3c), pbVar15[0x5a] == 0)) &&
           (*(int *)(pbVar15 + 0x40) == 0)) && (*(int *)(pbVar15 + 0xc) != 0)) {
    pbVar15[0x5a] = 1;
  }
  if (((bVar21) && (pbVar15[0x5b] == 0)) &&
     ((*(int *)(pbVar15 + 0x3c) == 0 && (pbVar15[0x57] == 0)))) {
    pbVar15[0x5b] = 1;
    timer_cancel(pbVar15 + 0x40);
    pbVar15[0x5a] = 0;
    if (*(int *)(pbVar15 + 0x3c) == 0) {
      FUN_00276a6c(iVar3,pbVar15);
    }
  }
  if (pbVar15[5] == 0) {
    bVar20 = false;
  }
  if (bVar20) {
    if ((uint)pbVar15[5] < *pbVar13 + 1) {
      CsrMblkDestroy(*(undefined4 *)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x10) = 0;
      *(undefined1 *)(param_1 + 8) = 0;
      FUN_00276d90(iVar3,0x80c);
      CID_DisconnectReqInternal(iVar3,0x808);
      goto LAB_002778e6;
    }
    *pbVar13 = (byte)(*pbVar13 + 1);
  }
  if ((*(uint *)(pbVar15 + 0x38) - 3 & 0xfffffffd) == 0) {
    pbVar15[0x38] = 0;
    pbVar15[0x39] = 0;
    pbVar15[0x3a] = 0;
    pbVar15[0x3b] = 0;
    if (pbVar15[0x59] == 0) {
      FUN_00276888(iVar3,pbVar15);
    }
    pbVar15[0x4d] = 0;
  }
  else if ((3 < *(uint *)(pbVar15 + 0x38)) && (pbVar15[0x59] == 0)) {
    FUN_00276888(iVar3,pbVar15);
  }
  local_34 = auStack_30;
  write_uint16(&local_34,uVar12);
  if (puVar19 != (undefined2 *)0x0) {
    write_uint16(&local_34,*puVar19);
  }
  if (pbVar15[3] == 0) {
    sVar8 = 0;
  }
  else {
    sVar8 = 2;
  }
  *(short *)(param_1 + 10) = sVar8;
  sVar2 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    sVar2 = CsrMblkGetLength();
    sVar8 = *(short *)(param_1 + 10);
  }
  CH_DataAddHeader(param_1,*(undefined2 *)(iVar3 + 10),sVar2 + sVar8,auStack_30,
                   (int)local_34 - (int)auStack_30 & 0xff);
  if (pbVar15[3] != 0) {
    CRC_FLOW_AddFcs(param_1);
  }
LAB_002778e6:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

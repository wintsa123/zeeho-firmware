// 功能：处理 RTL 共存 L2CAP 帧：识别 SBC 帧头和方向，创建/查找流节点、登记事务并排队等待发送/完成。
// 名称：l2_process_frame
// 地址：0x7b960
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* l2_process_frame(rtl_btpf*, unsigned char*, unsigned short, unsigned char) */

void l2_process_frame(rtl_btpf *param_1,uchar *param_2,ushort param_3,uchar param_4)

{
  uchar uVar1;
  rtl_btpf rVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined2 uVar6;
  ushort uVar7;
  undefined2 uVar8;
  undefined8 *puVar9;
  int iVar10;
  rtl_btpf *prVar11;
  undefined4 *puVar12;
  rtl_btpf *prVar13;
  int *piVar14;
  rtl_btpf *prVar15;
  undefined1 uVar16;
  uint uVar17;
  rtl_btpf *prVar18;
  undefined2 local_2c;
  undefined1 local_2a;
  uchar local_29;
  undefined4 local_28;
  short local_24;

  uVar8 = DAT_00179d1a;
  uVar6 = DAT_00179d18;
  uVar17 = *(ushort *)param_2 & 0xfff;
  if ((int)(uint)*(ushort *)param_2 >> 0xc == 1) {
    return;
  }
  sVar5 = *(short *)(param_2 + 6);
  if (sVar5 != 1) {
    if (((byte)param_1[8] & 0xc) == 0) {
      return;
    }
    prVar18 = *(rtl_btpf **)param_1;
    prVar15 = *(rtl_btpf **)prVar18;
    if (param_1 == prVar18) {
      return;
    }
    while (prVar11 = prVar15, *(ushort *)(prVar18 + 10) != uVar17) {
      if (param_1 == prVar11) {
        return;
      }
      prVar15 = *(rtl_btpf **)prVar11;
      prVar18 = prVar11;
    }
    if (prVar18[8] != (rtl_btpf)0x0) {
      return;
    }
    uVar7 = *(ushort *)(param_2 + 4);
    prVar15 = *(rtl_btpf **)(prVar18 + 0x14);
    local_24 = 0;
    if (param_4 == '\0') {
      local_28 = 1;
      if (prVar15 == prVar18 + 0x14) {
        return;
      }
      sVar4 = *(short *)(prVar15 + 0xc);
      prVar11 = *(rtl_btpf **)prVar15;
      while (local_24 = sVar5, sVar4 != sVar5) {
        if (prVar18 + 0x14 == prVar11) {
          return;
        }
        sVar4 = *(short *)(prVar11 + 0xc);
        prVar15 = prVar11;
        prVar11 = *(rtl_btpf **)prVar11;
      }
    }
    else {
      local_28 = CONCAT22(sVar5,2);
      if (prVar15 == prVar18 + 0x14) {
        return;
      }
      sVar4 = *(short *)(prVar15 + 10);
      prVar11 = *(rtl_btpf **)prVar15;
      while (sVar4 != sVar5) {
        if (prVar18 + 0x14 == prVar11) {
          return;
        }
        sVar4 = *(short *)(prVar11 + 10);
        prVar15 = prVar11;
        prVar11 = *(rtl_btpf **)prVar11;
      }
    }
    if (*(short *)(prVar15 + 0xe) == 0x202) {
      rVar2 = param_1[9];
      if (-1 < (int)((uint)(byte)rVar2 << 0x1d)) {
        if ((((byte)param_1[8] & 4) != 0) && (-1 < (int)((uint)(byte)rVar2 << 0x1d))) {
          param_1[9] = (rtl_btpf)((byte)rVar2 | 4);
          FUN_0007b0e8(param_1);
        }
        if (param_4 == '\0') {
          if (-1 < (char)prVar18[9]) {
            param_1[8] = (rtl_btpf)((byte)param_1[8] | 0x80);
            prVar18[9] = (rtl_btpf)((byte)prVar18[9] | 0x80);
            FUN_0007b304(param_1,prVar18,7);
          }
          if (((char)param_1[8] < '\0') && (-1 < (char)param_1[9])) {
            param_1[9] = (rtl_btpf)((byte)param_1[9] | 0x80);
            FUN_0007b0e8(param_1);
          }
        }
        if (100 < uVar7) {
          uVar1 = param_2[(param_2[8] & 0xf) * 4 + 0x17];
          print_sbc_header((sbc_frame_hdr *)(param_2 + (param_2[8] & 0xf) * 4 + 0x15));
          local_2c = 0xfc51;
          local_2a = 1;
          local_29 = uVar1;
          (*DAT_00179d10)(5,1,&local_2c,4);
        }
      }
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
    }
    if (prVar15[0xe] == (rtl_btpf)0x3) {
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
      return;
    }
    return;
  }
  if (param_3 - 8 < 3) {
    return;
  }
  uVar1 = param_2[8];
  if (uVar1 == '\x03') {
    prVar15 = *(rtl_btpf **)param_1;
    uVar6 = *(undefined2 *)(param_2 + 0xc);
    sVar5 = *(short *)(param_2 + 0xe);
    prVar18 = *(rtl_btpf **)prVar15;
    if (param_1 == prVar15) {
      return;
    }
    while (*(ushort *)(prVar15 + 10) != uVar17) {
      if (param_1 == prVar18) {
        return;
      }
      prVar15 = prVar18;
      prVar18 = *(rtl_btpf **)prVar18;
    }
    DAT_00179d18 = sVar5;
    DAT_00179d1a = uVar6;
    if (param_4 == '\0') {
      prVar11 = *(rtl_btpf **)(prVar15 + 0x14);
      prVar18 = *(rtl_btpf **)prVar11;
      if (prVar15 + 0x14 == prVar11) {
        return;
      }
      while (prVar13 = prVar18, *(short *)(prVar11 + 0xc) != sVar5) {
        if (prVar15 + 0x14 == prVar13) {
          return;
        }
        prVar18 = *(rtl_btpf **)prVar13;
        prVar11 = prVar13;
      }
      if (param_2[0x10] != '\0') {
        return;
      }
      *(undefined2 *)(prVar11 + 10) = uVar6;
    }
    else {
      prVar11 = *(rtl_btpf **)(prVar15 + 0x14);
      prVar18 = *(rtl_btpf **)prVar11;
      if (prVar15 + 0x14 == prVar11) {
        return;
      }
      while (prVar13 = prVar18, *(short *)(prVar11 + 10) != sVar5) {
        if (prVar15 + 0x14 == prVar13) {
          return;
        }
        prVar18 = *(rtl_btpf **)prVar13;
        prVar11 = prVar13;
      }
      if (param_2[0x10] != '\0') {
        return;
      }
      *(undefined2 *)(prVar11 + 0xc) = uVar6;
    }
    FUN_0007b304(param_1,prVar15,prVar11[0xe]);
    return;
  }
  if (uVar1 == '\x06') {
    prVar18 = *(rtl_btpf **)param_1;
    prVar15 = *(rtl_btpf **)prVar18;
    if (param_1 == prVar18) {
      return;
    }
    while (prVar11 = prVar15, *(ushort *)(prVar18 + 10) != uVar17) {
      if (param_1 == prVar11) {
        return;
      }
      prVar15 = *(rtl_btpf **)prVar11;
      prVar18 = prVar11;
    }
    if (param_4 == '\0') {
      prVar11 = *(rtl_btpf **)(prVar18 + 0x14);
      prVar15 = *(rtl_btpf **)prVar11;
      if (prVar18 + 0x14 == prVar11) {
        return;
      }
      while ((prVar13 = prVar15, *(short *)(prVar11 + 0xc) != *(short *)(param_2 + 0xc) ||
             (*(short *)(prVar11 + 10) != *(short *)(param_2 + 0xe)))) {
        if (prVar13 == prVar18 + 0x14) {
          return;
        }
        prVar15 = *(rtl_btpf **)prVar13;
        prVar11 = prVar13;
      }
    }
    else {
      prVar11 = *(rtl_btpf **)(prVar18 + 0x14);
      prVar15 = *(rtl_btpf **)prVar11;
      if (prVar18 + 0x14 == prVar11) {
        return;
      }
      while ((prVar13 = prVar15, *(short *)(prVar11 + 0xc) != *(short *)(param_2 + 0xe) ||
             (*(short *)(prVar11 + 10) != *(short *)(param_2 + 0xc)))) {
        if (prVar13 == prVar18 + 0x14) {
          return;
        }
        prVar15 = *(rtl_btpf **)prVar13;
        prVar11 = prVar13;
      }
    }
    FUN_0007b22c(param_1,prVar18,prVar11[0xe]);
    if (((prVar11[0xe] != (rtl_btpf)0x2) || (-1 < (char)prVar18[9])) ||
       (*(int *)(param_1 + 0x28) == 0)) goto LAB_0007bb1c;
    iVar10 = *(int *)(param_1 + 0x28) + -1;
    *(int *)(param_1 + 0x28) = iVar10;
    if (iVar10 == 0) {
      param_1[8] = (rtl_btpf)((byte)param_1[8] & 0x7f);
      param_1[9] = (rtl_btpf)((byte)param_1[9] & 0x7f);
      rVar2 = prVar18[0x13];
      prVar18[0x13] = (rtl_btpf)((char)rVar2 + -1);
      if ((rtl_btpf)((char)rVar2 + -1) == (rtl_btpf)0x0) goto LAB_0007bd16;
    }
    else {
      rVar2 = prVar18[0x13];
      prVar18[0x13] = (rtl_btpf)((char)rVar2 + -1);
      if ((rtl_btpf)((char)rVar2 + -1) != (rtl_btpf)0x0) goto LAB_0007bb1c;
LAB_0007bd16:
      prVar18[9] = (rtl_btpf)((byte)prVar18[9] & 0x7f);
    }
    FUN_0007b0e8(param_1);
LAB_0007bb1c:
    piVar14 = *(int **)(prVar11 + 4);
    iVar10 = *(int *)prVar11;
    *(int **)(iVar10 + 4) = piVar14;
    *piVar14 = iVar10;
    free(prVar11);
    return;
  }
  if (uVar1 != '\x02') {
    return;
  }
  sVar5 = *(short *)(param_2 + 0xc);
  iVar10 = (int)sVar5;
  if (iVar10 < 0x1a) {
    if (iVar10 < 3) {
      return;
    }
    uVar16 = 2;
    switch(iVar10) {
    case 3:
    case 0xf:
      goto switchD_0007ba52_caseD_3;
    default:
      return;
    case 0x11:
    case 0x13:
      uVar16 = 1;
      break;
    case 0x19:
      break;
    }
  }
  else {
    if (0x14 < (iVar10 + 0xefffU & 0xffff)) {
      return;
    }
    if ((1 << (iVar10 + 0xefffU & 0xff) & 0x100005U) == 0) {
      return;
    }
switchD_0007ba52_caseD_3:
    uVar16 = 3;
  }
  prVar18 = *(rtl_btpf **)param_1;
  prVar15 = *(rtl_btpf **)prVar18;
  if (param_1 == prVar18) {
    return;
  }
  while (prVar11 = prVar15, *(ushort *)(prVar18 + 10) != uVar17) {
    if (param_1 == prVar11) {
      return;
    }
    prVar15 = *(rtl_btpf **)prVar11;
    prVar18 = prVar11;
  }
  sVar4 = *(short *)(param_2 + 0xe);
  if (param_4 == '\x01') {
    prVar11 = *(rtl_btpf **)(prVar18 + 0x14);
    prVar15 = *(rtl_btpf **)prVar11;
    if (prVar11 != prVar18 + 0x14) {
      while( true ) {
        prVar13 = prVar15;
        if (*(short *)(prVar11 + 0xc) == sVar4) {
          return;
        }
        if (prVar13 == prVar18 + 0x14) break;
        prVar15 = *(rtl_btpf **)prVar13;
        prVar11 = prVar13;
      }
    }
    puVar9 = malloc(0x14);
    if (puVar9 == (undefined8 *)0x0) {
      return;
    }
    *(short *)(puVar9 + 1) = sVar5;
    *(short *)((int)puVar9 + 0xc) = sVar4;
    *(undefined2 *)((int)puVar9 + 10) = uVar6;
    *(undefined1 *)((int)puVar9 + 0xe) = uVar16;
    *puVar9 = CONCAT44(puVar9,puVar9);
  }
  else {
    prVar15 = *(rtl_btpf **)(prVar18 + 0x14);
    if (prVar15 != prVar18 + 0x14) {
      sVar3 = *(short *)(prVar15 + 10);
      prVar15 = *(rtl_btpf **)prVar15;
      while( true ) {
        if (sVar3 == sVar4) {
          return;
        }
        if (prVar18 + 0x14 == prVar15) break;
        sVar3 = *(short *)(prVar15 + 10);
        prVar15 = *(rtl_btpf **)prVar15;
      }
    }
    puVar9 = malloc(0x14);
    if (puVar9 == (undefined8 *)0x0) {
      return;
    }
    *(short *)(puVar9 + 1) = sVar5;
    *(undefined2 *)((int)puVar9 + 0xc) = uVar8;
    *(short *)((int)puVar9 + 10) = sVar4;
    *(undefined1 *)((int)puVar9 + 0xe) = uVar16;
    *puVar9 = CONCAT44(puVar9,puVar9);
  }
  prVar15 = prVar18 + 0x14;
  if (sVar5 == 0x19) {
    prVar11 = *(rtl_btpf **)(prVar18 + 0x14);
    prVar13 = *(rtl_btpf **)prVar11;
    if (prVar15 == prVar11) {
LAB_0007be32:
      *(undefined1 *)((int)puVar9 + 0xf) = 1;
    }
    else {
      while (*(short *)(prVar11 + 8) != 0x19) {
        if (prVar15 == prVar13) goto LAB_0007be32;
        prVar11 = prVar13;
        prVar13 = *(rtl_btpf **)prVar13;
      }
      *(undefined1 *)((int)puVar9 + 0xf) = 2;
    }
  }
  puVar12 = *(undefined4 **)(prVar18 + 0x18);
  *(rtl_btpf **)(puVar9 + 2) = prVar18;
  *(undefined8 **)(prVar18 + 0x18) = puVar9;
  *(rtl_btpf **)puVar9 = prVar15;
  *(undefined4 **)((int)puVar9 + 4) = puVar12;
  *puVar12 = puVar9;
  FUN_0007b304(param_1,prVar18,*(undefined1 *)((int)puVar9 + 0xe));
  return;
}

// 功能：处理 RTL 共存相关的 HCI 事件：读取事件码和连接句柄，匹配跟踪的流记录并更新 ACK/状态位，必要时释放节点并刷新队列。
// 名称：rtl_coex_hci_process_evt
// 地址：0x7b48c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void rtl_coex_hci_process_evt
               (byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint extraout_r1;
  char cVar4;
  ushort uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int *piVar14;
  int *piVar15;

  puVar6 = rtl_coex_bt;
  if (DAT_00179d14 == 0) {
    return;
  }
  bVar1 = *param_1;
  if (bVar1 == 0x14) {
    if (param_1[2] != 0) {
      return;
    }
    uVar5 = *(ushort *)(param_1 + 6);
    uVar2 = *(ushort *)(param_1 + 3);
LAB_0007b1c0:
    puVar13 = (undefined4 *)*puVar6;
    if (puVar6 != puVar13) {
      puVar12 = (undefined4 *)*puVar13;
      while (*(ushort *)((int)puVar13 + 10) != (uVar2 & 0xfff)) {
        if (puVar6 == puVar12) {
          return;
        }
        puVar13 = puVar12;
        puVar12 = (undefined4 *)*puVar12;
      }
      bVar1 = *(byte *)((int)puVar13 + 9);
      uVar3 = (uint)bVar1;
      if ((int)(uVar3 << 0x1e) < 0) {
        if (uVar5 < 0x3c) {
          if (-1 < (int)(uVar3 << 0x1b)) {
            *(byte *)((int)puVar13 + 9) = bVar1 | 0x10;
            iVar7 = puVar6[7];
            puVar6[7] = iVar7 + 1;
            if (iVar7 + 1 == 1) {
              *(byte *)((int)puVar6 + 9) = *(byte *)((int)puVar6 + 9) | 2;
            }
            goto LAB_0007b226;
          }
        }
        else if ((int)(uVar3 << 0x1b) < 0) {
          *(byte *)((int)puVar13 + 9) = bVar1 & 0xef;
          iVar7 = puVar6[7];
          puVar6[7] = iVar7 + -1;
          if (iVar7 + -1 == 0) {
            *(byte *)((int)puVar6 + 9) = *(byte *)((int)puVar6 + 9) & 0xfd;
          }
LAB_0007b226:
          FUN_0007b0e8();
          return;
        }
      }
    }
    return;
  }
  if (bVar1 < 0x15) {
    if (bVar1 != 3) {
      if (bVar1 != 5) {
        return;
      }
      puVar13 = (undefined4 *)*rtl_coex_bt;
      if (rtl_coex_bt == puVar13) {
        return;
      }
      puVar12 = (undefined4 *)*puVar13;
      while (puVar11 = puVar12, *(ushort *)((int)puVar13 + 10) != (*(ushort *)(param_1 + 3) & 0xfff)
            ) {
        if (rtl_coex_bt == puVar11) {
          return;
        }
        puVar12 = (undefined4 *)*puVar11;
        puVar13 = puVar11;
      }
      cVar4 = *(char *)(puVar13 + 2);
      if (cVar4 == '\x01') {
        if (rtl_coex_bt[3] == 0) goto LAB_0002e870;
        iVar7 = rtl_coex_bt[3] + -1;
        rtl_coex_bt[3] = iVar7;
        if (iVar7 == 0) {
          *(byte *)(puVar6 + 2) = *(byte *)(puVar6 + 2) & 0xfe;
          *(byte *)((int)puVar6 + 9) = *(byte *)((int)puVar6 + 9) & 0xfe;
          cVar4 = *(char *)(puVar13 + 3);
          *(char *)(puVar13 + 3) = cVar4 + -1;
          if ((char)(cVar4 + -1) != '\0') goto LAB_0007b6a4;
        }
        else {
          cVar4 = *(char *)(puVar13 + 3);
          *(char *)(puVar13 + 3) = cVar4 + -1;
          if ((char)(cVar4 + -1) != '\0') goto LAB_0002e870;
        }
        *(byte *)((int)puVar13 + 9) = *(byte *)((int)puVar13 + 9) & 0xfe;
      }
      else if (cVar4 == '\x02') {
        if (rtl_coex_bt[4] == 0) goto LAB_0002e870;
        iVar7 = rtl_coex_bt[4] + -1;
        rtl_coex_bt[4] = iVar7;
        if (iVar7 == 0) {
          *(byte *)(puVar6 + 2) = *(byte *)(puVar6 + 2) & 0xfd;
          *(byte *)((int)puVar6 + 9) = *(byte *)((int)puVar6 + 9) & 0xfd;
          cVar4 = *(char *)((int)puVar13 + 0xd) + -1;
          *(char *)((int)puVar13 + 0xd) = cVar4;
          if (cVar4 != '\0') goto LAB_0007b6a4;
        }
        else {
          cVar4 = *(char *)((int)puVar13 + 0xd) + -1;
          *(char *)((int)puVar13 + 0xd) = cVar4;
          if (cVar4 != '\0') goto LAB_0002e870;
        }
        bVar1 = *(byte *)((int)puVar13 + 9);
        if ((int)((uint)bVar1 << 0x1b) < 0) {
          *(byte *)((int)puVar13 + 9) = bVar1 & 0xed;
          puVar6[7] = puVar6[7] + -1;
        }
        else {
          *(byte *)((int)puVar13 + 9) = bVar1 & 0xfd;
        }
      }
      else {
        if (cVar4 != '\0') goto LAB_0002e870;
        piVar14 = puVar13 + 5;
        piVar15 = (int *)*piVar14;
        piVar9 = (int *)*piVar15;
        if (piVar14 != piVar15) {
          do {
            if (((short)piVar15[3] != 0) && (*(short *)((int)piVar15 + 10) != 0)) {
              FUN_0007b22c(puVar6,puVar13,*(undefined1 *)((int)piVar15 + 0xe));
              if ((*(char *)((int)piVar15 + 0xf) == '\x02') &&
                 ((*(char *)((int)puVar13 + 9) < '\0' && (puVar6[10] != 0)))) {
                iVar7 = puVar6[10] + -1;
                puVar6[10] = iVar7;
                if (iVar7 == 0) {
                  *(byte *)(puVar6 + 2) = *(byte *)(puVar6 + 2) & 0x7f;
                  *(byte *)((int)puVar6 + 9) = *(byte *)((int)puVar6 + 9) & 0x7f;
                  cVar4 = *(char *)((int)puVar13 + 0x13) + -1;
                  *(char *)((int)puVar13 + 0x13) = cVar4;
                  if (cVar4 == '\0') goto LAB_0007b80a;
                }
                else {
                  cVar4 = *(char *)((int)puVar13 + 0x13) + -1;
                  *(char *)((int)puVar13 + 0x13) = cVar4;
                  if (cVar4 != '\0') goto LAB_0007b65a;
LAB_0007b80a:
                  *(byte *)((int)puVar13 + 9) = *(byte *)((int)puVar13 + 9) & 0x7f;
                }
                FUN_0007b0e8(puVar6);
              }
LAB_0007b65a:
              piVar10 = (int *)piVar15[1];
              iVar7 = *piVar15;
              *(int **)(iVar7 + 4) = piVar10;
              *piVar10 = iVar7;
              free(piVar15);
            }
            if (piVar14 == piVar9) break;
            piVar15 = piVar9;
            piVar9 = (int *)*piVar9;
          } while( true );
        }
      }
LAB_0007b6a4:
      FUN_0007b0e8(puVar6);
      puVar11 = (undefined4 *)*puVar13;
LAB_0002e870:
      puVar6 = (undefined4 *)puVar13[1];
      puVar11[1] = puVar6;
      *puVar6 = puVar11;
      free(puVar13);
      return;
    }
  }
  else if (bVar1 != 0x2c) {
    if (bVar1 != 0x3e) {
      return;
    }
    if (param_1[3] != 0) {
      return;
    }
    if (param_1[2] != 1) {
      if (param_1[2] != 3) {
        return;
      }
      uVar5 = *(ushort *)(param_1 + 6);
      uVar2 = *(ushort *)(param_1 + 4);
      goto LAB_0007b1c0;
    }
    puVar13 = (undefined4 *)*rtl_coex_bt;
    uVar2 = *(ushort *)(param_1 + 4);
    uVar5 = *(ushort *)(param_1 + 0xe);
    if (rtl_coex_bt == puVar13) {
LAB_0007b874:
      piVar14 = malloc(0x1c);
      if (piVar14 == (int *)0x0) {
        return;
      }
      piVar15 = piVar14 + 5;
      *(ushort *)((int)piVar14 + 10) = uVar2;
      *(ulonglong *)piVar15 = CONCAT44(piVar15,piVar15);
      puVar13 = (undefined4 *)puVar6[1];
      puVar6[1] = piVar14;
      *piVar14 = (int)puVar6;
      piVar14[1] = (int)puVar13;
      *puVar13 = piVar14;
      piVar14[3] = 0;
      piVar14[4] = 0;
      *(undefined2 *)(piVar14 + 2) = 2;
      if (puVar6[4] == 0) {
        puVar6[4] = 1;
        *(byte *)(puVar6 + 2) = *(byte *)(puVar6 + 2) | 2;
        if (*(char *)((int)piVar14 + 0xd) == '\0') goto LAB_0007b8e6;
        cVar4 = *(char *)((int)piVar14 + 0xd) + '\x01';
      }
      else {
        puVar6[4] = puVar6[4] + 1;
        if (*(char *)((int)piVar14 + 0xd) != '\0') {
          *(char *)((int)piVar14 + 0xd) = *(char *)((int)piVar14 + 0xd) + '\x01';
          goto LAB_0007b1c0;
        }
LAB_0007b8e6:
        *(byte *)((int)piVar14 + 9) = *(byte *)((int)piVar14 + 9) | 2;
        cVar4 = '\x01';
      }
      *(char *)((int)piVar14 + 0xd) = cVar4;
      FUN_0007b0e8(puVar6);
      goto LAB_0007b1c0;
    }
    puVar12 = (undefined4 *)*puVar13;
    while (puVar11 = puVar12, *(ushort *)((int)puVar13 + 10) != (uVar2 & 0xfff)) {
      if (rtl_coex_bt == puVar11) goto LAB_0007b874;
      puVar12 = (undefined4 *)*puVar11;
      puVar13 = puVar11;
    }
    piVar14 = (int *)puVar13[5];
    piVar15 = (int *)*piVar14;
    while (puVar13 + 5 != piVar14) {
      if (((short)piVar14[3] != 0) && (*(short *)((int)piVar14 + 10) != 0)) {
        FUN_0007b22c(puVar6,puVar13,*(undefined1 *)((int)piVar14 + 0xe));
        iVar7 = *piVar14;
        piVar9 = (int *)piVar14[1];
        *(int **)(iVar7 + 4) = piVar9;
        *piVar9 = iVar7;
        free(piVar14);
      }
      piVar14 = piVar15;
      piVar15 = (int *)*piVar15;
    }
    *(undefined8 *)(puVar13 + 3) = 0;
    *(undefined2 *)(puVar13 + 2) = 2;
    if (puVar6[4] == 0) {
      puVar6[4] = 1;
      *(byte *)(puVar6 + 2) = *(byte *)(puVar6 + 2) | 2;
      if (*(char *)((int)puVar13 + 0xd) == '\0') goto LAB_0007b85a;
      cVar4 = *(char *)((int)puVar13 + 0xd) + '\x01';
    }
    else {
      puVar6[4] = puVar6[4] + 1;
      if (*(char *)((int)puVar13 + 0xd) != '\0') {
        *(char *)((int)puVar13 + 0xd) = *(char *)((int)puVar13 + 0xd) + '\x01';
        goto LAB_0007b1c0;
      }
LAB_0007b85a:
      *(byte *)((int)puVar13 + 9) = *(byte *)((int)puVar13 + 9) | 2;
      cVar4 = '\x01';
    }
    *(char *)((int)puVar13 + 0xd) = cVar4;
    FUN_0007b0e8(puVar6);
    goto LAB_0007b1c0;
  }
  if (param_1[2] != 0) {
    return;
  }
  puVar13 = (undefined4 *)*rtl_coex_bt;
  uVar5 = *(ushort *)(param_1 + 3);
  bVar1 = param_1[0xb];
  if (rtl_coex_bt == puVar13) {
LAB_0007b540:
    piVar14 = malloc(0x1c);
    if (piVar14 == (int *)0x0) {
      return;
    }
    piVar15 = piVar14 + 5;
    *(ushort *)((int)piVar14 + 10) = uVar5;
    *(ulonglong *)piVar15 = CONCAT44(piVar15,piVar15);
    puVar13 = (undefined4 *)puVar6[1];
    puVar6[1] = piVar14;
    *piVar14 = (int)puVar6;
    piVar14[1] = (int)puVar13;
    *puVar13 = piVar14;
    piVar14[3] = 0;
    piVar14[4] = 0;
    *(undefined1 *)((int)piVar14 + 9) = 0;
    if ((bVar1 & 0xfd) != 0) {
      *(undefined1 *)(piVar14 + 2) = 0;
      return;
    }
    *(undefined1 *)(piVar14 + 2) = 1;
    if (puVar6[3] == 0) {
      puVar6[3] = 1;
      *(byte *)(puVar6 + 2) = *(byte *)(puVar6 + 2) | 1;
      *(byte *)((int)puVar6 + 9) = *(byte *)((int)puVar6 + 9) | 1;
      if ((char)piVar14[3] != '\0') {
        cVar4 = (char)piVar14[3] + '\x01';
        goto LAB_0007b908;
      }
    }
    else {
      puVar6[3] = puVar6[3] + 1;
      if ((char)piVar14[3] != '\0') {
        *(char *)(piVar14 + 3) = (char)piVar14[3] + '\x01';
        return;
      }
    }
    cVar4 = '\x01';
    *(byte *)((int)piVar14 + 9) = *(byte *)((int)piVar14 + 9) | 1;
LAB_0007b908:
    *(char *)(piVar14 + 3) = cVar4;
    FUN_0007b0e8(puVar6);
    return;
  }
  uVar3 = uVar5 & 0xfff;
  puVar12 = (undefined4 *)*puVar13;
  while (puVar11 = puVar12, *(ushort *)((int)puVar13 + 10) != uVar3) {
    if (rtl_coex_bt == puVar11) goto LAB_0007b540;
    puVar12 = (undefined4 *)*puVar11;
    puVar13 = puVar11;
  }
  piVar14 = (int *)puVar13[5];
  piVar15 = (int *)*piVar14;
  while (piVar14 != puVar13 + 5) {
    if (((short)piVar14[3] != 0) && (*(short *)((int)piVar14 + 10) != 0)) {
      FUN_0007b22c(puVar6,puVar13,*(undefined1 *)((int)piVar14 + 0xe));
      iVar7 = *piVar14;
      piVar9 = (int *)piVar14[1];
      *(int **)(iVar7 + 4) = piVar9;
      *piVar9 = iVar7;
      free(piVar14);
      uVar3 = extraout_r1;
    }
    piVar14 = piVar15;
    piVar15 = (int *)*piVar15;
  }
  *(undefined1 *)((int)puVar13 + 9) = 0;
  *(undefined8 *)(puVar13 + 3) = 0;
  if ((bVar1 & 0xfd) != 0) {
    *(undefined1 *)(puVar13 + 2) = 0;
    return;
  }
  *(undefined1 *)(puVar13 + 2) = 1;
  if (puVar6[3] == 0) {
    uVar3 = (uint)*(byte *)(puVar6 + 2);
    puVar6[3] = 1;
    uVar8 = uVar3 | 1;
    *(char *)(puVar6 + 2) = (char)uVar8;
    *(byte *)((int)puVar6 + 9) = *(byte *)((int)puVar6 + 9) | 1;
    if (*(char *)(puVar13 + 3) != '\0') {
      cVar4 = *(char *)(puVar13 + 3) + '\x01';
      goto LAB_0007b71e;
    }
  }
  else {
    puVar6[3] = puVar6[3] + 1;
    if (*(char *)(puVar13 + 3) != '\0') {
      *(char *)(puVar13 + 3) = *(char *)(puVar13 + 3) + '\x01';
      return;
    }
  }
  cVar4 = '\x01';
  uVar8 = *(byte *)((int)puVar13 + 9) | 1;
  *(char *)((int)puVar13 + 9) = (char)uVar8;
LAB_0007b71e:
  *(char *)(puVar13 + 3) = cVar4;
  FUN_0007b0e8(puVar6,uVar3,uVar8,param_4);
  return;
}

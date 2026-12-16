// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ddec、FUN_0009de10、FUN_0009de34、FUN_0009dd30、FUN_0009de5c，操作全局量 LAB_0009e93a、LAB_0009e978，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009e910
// 地址：0x9e910
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009e910(int param_1)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  char cVar11;
  undefined4 uVar12;
  int iVar13;
  char cVar14;
  uint uVar15;
  short sVar16;
  char cVar17;
  short local_2c;

  bVar1 = *(byte *)(param_1 + 0x35);
  bVar6 = *(byte *)(param_1 + 0x33);
  if (((bVar1 != 0) && (bVar6 != 0x40)) || (bVar7 = *(byte *)(param_1 + 0x29), bVar6 < bVar7)) {
    return 2;
  }
  if ((*(byte *)(param_1 + 0x34) == bVar1) && (*(byte *)(param_1 + 0x32) == bVar6)) {
    cVar11 = *(char *)(param_1 + 0x2f);
    if (*(char *)(param_1 + 0x2e) != cVar11) goto LAB_0009e93a;
    bVar3 = false;
  }
  else {
    cVar11 = *(char *)(param_1 + 0x2f);
LAB_0009e93a:
    iVar13 = param_1;
    if (bVar1 != 0) {
      do {
        *(byte *)(iVar13 + 0x8d) = bVar6;
        iVar9 = iVar13 + 0x70;
        *(char *)(iVar13 + 0x8c) = cVar11;
        iVar13 = iVar9;
      } while ((short)(ushort)bVar1 * 0x70 + param_1 != iVar9);
      *(byte *)(param_1 + 0x32) = bVar6;
    }
    bVar3 = true;
    *(byte *)(param_1 + 0x34) = bVar1;
  }
  bVar1 = *(byte *)(param_1 + 2);
  if (((*(byte *)(param_1 + 1) == bVar1) && (*(byte *)(param_1 + 0x28) == bVar7)) &&
     (*(char *)(param_1 + 0x2e) == cVar11)) {
    cVar4 = *(char *)(param_1 + 0x31);
    bVar6 = *(byte *)(param_1 + 4);
    if (*(char *)(param_1 + 0x30) != cVar4) {
      sVar16 = *(short *)(param_1 + 0x2c);
      cVar14 = *(char *)(param_1 + 6);
      goto LAB_0009e978;
    }
    sVar16 = *(short *)(param_1 + 0x2c);
    if ((*(byte *)(param_1 + 3) != bVar6) || (*(short *)(param_1 + 0x2a) != sVar16)) {
      cVar14 = *(char *)(param_1 + 6);
      goto LAB_0009e978;
    }
    cVar17 = *(char *)(param_1 + 5);
    cVar14 = *(char *)(param_1 + 6);
    if (cVar17 != cVar14) goto LAB_0009e978;
    uVar15 = *(uint *)(param_1 + 0x24);
    if (*(uint *)(param_1 + 0x20) != uVar15) goto LAB_0009ead4;
    if (!bVar3) {
      return 0;
    }
    goto LAB_0009eae4;
  }
  cVar4 = *(char *)(param_1 + 0x31);
  bVar6 = *(byte *)(param_1 + 4);
  sVar16 = *(short *)(param_1 + 0x2c);
  cVar14 = *(char *)(param_1 + 6);
LAB_0009e978:
  bVar2 = bVar6;
  if (bVar6 < 10) {
    bVar2 = bVar1;
  }
  *(char *)(param_1 + 5) = cVar14;
  *(byte *)(param_1 + 1) = bVar1;
  uVar15 = (uint)(9 < bVar2);
  *(byte *)(param_1 + 0x28) = bVar7;
  *(char *)(param_1 + 0x2e) = cVar11;
  *(char *)(param_1 + 0x30) = cVar4;
  *(byte *)(param_1 + 3) = bVar6;
  *(short *)(param_1 + 0x2a) = sVar16;
  if (bVar2 < 10) {
    if (bVar1 != 0) {
      iVar13 = param_1;
      if (bVar7 == 0) goto LAB_0009ea58;
LAB_0009e9da:
      iVar9 = *(int *)(iVar13 + 0x94);
      if (bVar7 == 0x10) {
        if (iVar9 != 0) goto LAB_0009e9f6;
        iVar9 = FUN_0009ddec(uVar15);
        *(int *)(iVar13 + 0x94) = iVar9;
      }
      else if (bVar7 == 0x18) {
        if (iVar9 != 0) goto LAB_0009e9f6;
        iVar9 = FUN_0009de10(uVar15);
        *(int *)(iVar13 + 0x94) = iVar9;
      }
      else if (bVar7 == 0x20) {
        if (iVar9 != 0) goto LAB_0009e9f6;
        iVar9 = FUN_0009de34(uVar15);
        *(int *)(iVar13 + 0x94) = iVar9;
      }
      else {
        if (iVar9 != 0) goto LAB_0009e9f6;
        iVar9 = FUN_0009dd30(uVar15);
        *(int *)(iVar13 + 0x94) = iVar9;
      }
      if (iVar9 != 0) {
LAB_0009e9f6:
        uVar10 = (uint)*(byte *)(param_1 + 0x30);
        uVar8 = (uint)*(byte *)(param_1 + 0x2e);
        if (uVar8 + uVar10 == 0) goto LAB_0009ea68;
LAB_0009ea02:
        iVar9 = *(int *)(iVar13 + 0xa0);
        if (uVar8 == 0x10) {
          if (iVar9 == 0) {
            iVar9 = FUN_0009de5c(uVar15);
            *(int *)(iVar13 + 0xa0) = iVar9;
            if (iVar9 == 0) goto LAB_0009ec74;
          }
          if (*(int *)(iVar13 + 0xa4) != 0) goto LAB_0009ea22;
          iVar9 = thunk_FUN_0009de5c(uVar15);
          *(int *)(iVar13 + 0xa4) = iVar9;
        }
        else if (uVar8 == 0x20) {
          if (iVar9 == 0) {
            iVar9 = FUN_0009de80(uVar15);
            *(int *)(iVar13 + 0xa0) = iVar9;
            if (iVar9 == 0) goto LAB_0009ec74;
          }
          if (*(int *)(iVar13 + 0xa4) != 0) goto LAB_0009ea22;
          iVar9 = thunk_FUN_0009de80(uVar15);
          *(int *)(iVar13 + 0xa4) = iVar9;
        }
        else {
          if (iVar9 == 0) {
            iVar9 = FUN_0009dd80(uVar15);
            *(int *)(iVar13 + 0xa0) = iVar9;
            if (iVar9 == 0) goto LAB_0009ec74;
            iVar9 = *(int *)(iVar13 + 0xa4);
          }
          else {
            iVar9 = *(int *)(iVar13 + 0xa4);
          }
          if (iVar9 != 0) goto LAB_0009ea22;
          iVar9 = thunk_FUN_0009dd80(uVar15);
          *(int *)(iVar13 + 0xa4) = iVar9;
        }
        if (iVar9 != 0) {
LAB_0009ea22:
          uVar10 = (uint)*(byte *)(param_1 + 0x30);
          if (uVar10 * *(byte *)(param_1 + 0x32) == 0) goto LAB_0009ea78;
          do {
            if (uVar10 == 3) {
              if (*(int *)(iVar13 + 0x98) == 0) {
                iVar9 = FUN_0009dee4(uVar15);
                *(int *)(iVar13 + 0x98) = iVar9;
                goto joined_r0x0009ed06;
              }
            }
            else if (uVar10 == 6) {
              if (*(int *)(iVar13 + 0x98) == 0) {
                iVar9 = FUN_0009df0c(uVar15);
                *(int *)(iVar13 + 0x98) = iVar9;
                goto joined_r0x0009ed06;
              }
            }
            else if (*(int *)(iVar13 + 0x98) == 0) {
              iVar9 = FUN_0009ddc4(uVar15);
              *(int *)(iVar13 + 0x98) = iVar9;
joined_r0x0009ed06:
              if (iVar9 == 0) break;
            }
            uVar15 = uVar15 + 1;
            if ((int)(uint)*(byte *)(param_1 + 1) <= (int)uVar15) {
LAB_0009ea86:
              bVar6 = *(byte *)(param_1 + 3);
              goto LAB_0009ea88;
            }
            while( true ) {
              iVar13 = iVar13 + 0x70;
              bVar7 = *(byte *)(param_1 + 0x28);
              if (bVar7 != 0) goto LAB_0009e9da;
LAB_0009ea58:
              *(undefined4 *)(iVar13 + 0x94) = 0;
              uVar10 = (uint)*(byte *)(param_1 + 0x30);
              uVar8 = (uint)*(byte *)(param_1 + 0x2e);
              if (uVar8 + uVar10 != 0) goto LAB_0009ea02;
LAB_0009ea68:
              *(undefined4 *)(iVar13 + 0xa0) = 0;
              *(undefined4 *)(iVar13 + 0xa4) = 0;
              if (uVar10 * *(byte *)(param_1 + 0x32) != 0) break;
LAB_0009ea78:
              *(undefined4 *)(iVar13 + 0x98) = 0;
              uVar15 = uVar15 + 1;
              if ((int)(uint)*(byte *)(param_1 + 1) <= (int)uVar15) goto LAB_0009ea86;
            }
          } while( true );
        }
      }
LAB_0009ec74:
      uVar12 = 1;
      FUN_0009df2c(param_1);
      goto LAB_0009e99c;
    }
LAB_0009ea88:
    iVar9 = 0;
    iVar13 = param_1;
    if (bVar6 != 0) {
      do {
        while (*(short *)(param_1 + 0x2a) != 0) {
          if (*(int *)(iVar13 + 0x468) == 0) {
            iVar5 = FUN_0009dd58(iVar9);
            *(int *)(iVar13 + 0x468) = iVar5;
            if (iVar5 == 0) goto LAB_0009ec74;
          }
          iVar9 = iVar9 + 1;
          iVar13 = iVar13 + 0x44;
          if ((int)(uint)*(byte *)(param_1 + 3) <= iVar9) goto LAB_0009eab8;
        }
        *(undefined4 *)(iVar13 + 0x468) = 0;
        iVar9 = iVar9 + 1;
        iVar13 = iVar13 + 0x44;
      } while (iVar9 < (int)(uint)*(byte *)(param_1 + 3));
    }
LAB_0009eab8:
    if ((*(uint *)(param_1 + 0x28) & 0xffff00ff) == 0x200020) {
      uVar15 = *(uint *)(param_1 + 0x24);
      if ((*(uint *)(param_1 + 0x20) & 0x14) == 0) {
        uVar15 = uVar15 | 0x40;
        cVar17 = *(char *)(param_1 + 5);
        *(uint *)(param_1 + 0x24) = uVar15;
      }
      else {
        cVar17 = *(char *)(param_1 + 5);
      }
      if (*(uint *)(param_1 + 0x20) != uVar15) goto LAB_0009ead4;
    }
    else {
      uVar15 = *(uint *)(param_1 + 0x24);
      cVar17 = *(char *)(param_1 + 5);
      if (*(uint *)(param_1 + 0x20) != uVar15) {
LAB_0009ead4:
        if ((uVar15 & 0x14) == 0x14) {
          uVar15 = uVar15 & 0xfffffffb;
          *(uint *)(param_1 + 0x24) = uVar15;
        }
        *(uint *)(param_1 + 0x20) = uVar15;
      }
    }
LAB_0009eae4:
    uVar15 = 0;
    if (cVar17 != '\0') {
      if (*(byte *)(param_1 + 0x34) == 1) {
        *(byte *)(param_1 + 0xfd) = *(byte *)(param_1 + 0x28);
        *(byte *)(param_1 + 0xfc) = *(byte *)(param_1 + 0x2e);
        uVar15 = (int)(short)(ushort)*(byte *)(param_1 + 0x28) *
                 (int)(short)(ushort)*(byte *)(param_1 + 0x2e) * 2;
      }
      else {
        uVar15 = 0;
      }
    }
    uVar10 = (int)(short)(ushort)*(byte *)(param_1 + 0x8d) *
             (int)(short)(ushort)*(byte *)(param_1 + 0x8c);
    iVar13 = uVar10 * 2;
    uVar8 = iVar13 * (uint)*(byte *)(param_1 + 0x34) + uVar15;
    if (uVar8 < 0x2801) {
      if (uVar8 != 0) {
        if (*(int *)(param_1 + 0xc) == 0) {
          uVar12 = thunk_FUN_0009dc40();
          *(undefined4 *)(param_1 + 0xc) = uVar12;
        }
        if ((0x800 < uVar8) && (*(int *)(param_1 + 0x10) == 0)) {
          uVar12 = FUN_0009dc18();
          *(undefined4 *)(param_1 + 0x10) = uVar12;
        }
        if ((0x1000 < uVar8) && (*(int *)(param_1 + 0x14) == 0)) {
          uVar12 = thunk_FUN_0009dc40();
          *(undefined4 *)(param_1 + 0x14) = uVar12;
        }
        if ((0x1800 < uVar8) && (*(int *)(param_1 + 0x18) == 0)) {
          uVar12 = thunk_FUN_0009dc40();
          *(undefined4 *)(param_1 + 0x18) = uVar12;
        }
        if ((0x2000 < uVar8) && (*(int *)(param_1 + 0x1c) == 0)) {
          uVar12 = thunk_FUN_0009dc40();
          *(undefined4 *)(param_1 + 0x1c) = uVar12;
        }
      }
      bVar1 = *(byte *)(param_1 + 0x34);
      uVar8 = (uint)bVar1;
      local_2c = (short)iVar13;
      if (uVar8 != 0) {
        iVar13 = param_1;
        sVar16 = 0;
        do {
          iVar9 = iVar13 + 0x70;
          if ((uint)((int)(short)(ushort)*(byte *)(iVar13 + 0x8d) *
                    (int)(short)(ushort)*(byte *)(iVar13 + 0x8c)) <= uVar10) {
            *(short *)(iVar13 + 0x8e) = sVar16;
            *(int *)(iVar13 + 0x9c) = param_1 + 0xc;
            *(undefined2 *)(iVar13 + 0x90) = 0x800;
          }
          iVar13 = iVar9;
          sVar16 = sVar16 + local_2c;
        } while ((short)(ushort)bVar1 * 0x70 + param_1 != iVar9);
      }
      if ((*(char *)(param_1 + 5) != '\0') && (uVar8 < *(byte *)(param_1 + 1))) {
        do {
          uVar8 = uVar8 + 1;
          if ((uint)((int)(short)(ushort)*(byte *)(param_1 + 0xfd) *
                     (int)(short)(ushort)*(byte *)(param_1 + 0xfc) * 2) <= uVar15) {
            *(int *)(param_1 + 0x10c) = param_1 + 0xc;
            *(ushort *)(param_1 + 0xfe) = (ushort)bVar1 * local_2c;
            *(undefined2 *)(param_1 + 0x100) = 0x800;
          }
        } while (uVar8 != *(byte *)(param_1 + 1));
      }
      bVar1 = *(byte *)(param_1 + 3);
      iVar13 = param_1;
      if (bVar1 != 0) {
        do {
          if ((*(int *)(iVar13 + 0x448) == 0) && (*(int *)(iVar13 + 0x44c) == 0)) {
            uVar15 = (uint)*(ushort *)(param_1 + 0x2c);
            *(uint *)(iVar13 + 0x448) = (uint)*(byte *)(param_1 + 0x29);
            if (0x3f < uVar15) {
              uVar15 = 0x40;
            }
            *(uint *)(iVar13 + 0x44c) = uVar15;
          }
          iVar13 = iVar13 + 0x44;
        } while ((short)(ushort)bVar1 * 0x44 + param_1 != iVar13);
      }
      iVar13 = FUN_0009e030(param_1,0);
      if (iVar13 == 0) {
        return 0;
      }
      uVar12 = 2;
      goto LAB_0009e99c;
    }
  }
  uVar12 = 1;
LAB_0009e99c:
  FUN_0009e8ac(param_1);
  return uVar12;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974c8、FUN_000976be、FUN_0009d99a、FUN_00097786、FUN_0008603c，使用字符串 "input file: bad length or unsupported font ty…"，并访问全局量 LAB_00035398，根据条件分支处理。
// 名称：FUN_000352f4
// 地址：0x352f4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000352f4(undefined4 param_1,int *param_2,uint param_3)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  ushort uVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  undefined4 local_48;
  undefined2 local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  int *piStack_34;
  int local_30;
  int iStack_2c;

  if (param_3 < 4) {
LAB_00035398:
    if ((param_3 & 0xff) != 0) {
      pcVar2 = "input file: bad length or unsupported font type";
      goto LAB_00035316;
    }
    piVar14 = (int *)(param_3 >> 8);
    iVar13 = 0x100;
    uVar11 = 0;
    piVar5 = param_2;
LAB_00035334:
    iVar16 = 8;
    piVar15 = piVar14;
  }
  else {
    if (((char)*param_2 == '6') && (*(char *)((int)param_2 + 1) == '\x04')) {
      bVar1 = *(byte *)((int)param_2 + 2);
      if (5 < bVar1) {
        pcVar2 = "unsupported psf file mode";
        goto LAB_00035316;
      }
      piVar14 = (int *)(uint)*(byte *)((int)param_2 + 3);
      uVar11 = (bVar1 & 3) >> 1;
      if ((bVar1 & 1) == 0) {
        iVar13 = 0x100;
      }
      else {
        iVar13 = 0x200;
      }
      piVar5 = param_2 + 1;
      goto LAB_00035334;
    }
    if (param_3 < 0x20) goto LAB_00035398;
    if (*param_2 == -0x79b54a8e) {
      if (param_2[1] != 0) {
        pcVar2 = "unsupported psf file version";
        goto LAB_00035316;
      }
      piVar5 = (int *)(param_2[2] + (int)param_2);
      if ((param_2[3] & 1U) == 0) {
        uVar11 = 0;
      }
      else {
        uVar11 = 2;
      }
      iVar13 = param_2[4];
      piVar14 = (int *)param_2[5];
      piVar15 = (int *)param_2[6];
      iVar16 = param_2[7];
    }
    else {
      if (param_3 != 0x2634) goto LAB_00035398;
      piVar14 = (int *)0x10;
      piVar5 = param_2 + 10;
      uVar11 = 0;
      iVar13 = 0x100;
      iVar16 = 8;
      piVar15 = (int *)0x10;
    }
  }
  pbVar10 = (byte *)(iVar13 * (int)piVar14 + (int)piVar5);
  pbVar8 = (byte *)((int)param_2 + param_3);
  if ((pbVar10 <= pbVar8) && ((uVar11 != 0 || (pbVar10 == pbVar8)))) {
    if (((char *)0x1f < (char *)((int)piVar15 + -1)) || (0x1f < iVar16 - 1U)) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("bad character size %dx%d",piVar15,iVar16);
    }
    iVar3 = iVar13;
    if (iVar13 < 0x80) {
      iVar3 = 0x80;
    }
    iVar9 = (iVar16 + 7 >> 3) * 0x20;
    iVar4 = FUN_000976be(iVar9 * iVar3);
    iVar3 = iVar4;
    piVar17 = piVar14;
    for (iVar12 = 0; iVar12 < iVar13; iVar12 = iVar12 + 1) {
      piVar17 = piVar5;
      iVar3 = FUN_0009d99a(iVar3);
      iVar3 = iVar3 + iVar9;
      piVar5 = (int *)((int)piVar17 + (int)piVar14);
    }
    iVar3 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = iVar16;
    piStack_34 = piVar15;
    local_30 = iVar13;
    iStack_2c = iVar4;
    FUN_00097786(param_1,0x4b72,&local_40,"KDFONTOP",pbVar8,iVar9,piVar17);
    FUN_0008603c(iVar4);
    if (uVar11 != 0) {
      iVar9 = 0;
      iVar4 = (int)pbVar8 - (int)pbVar10;
      iVar16 = FUN_00097610(iVar4 * 4);
      for (; iVar3 < iVar13; iVar3 = iVar3 + 1) {
        while (0 < iVar4) {
          bVar1 = *pbVar10;
          uVar6 = (ushort)bVar1;
          if (uVar11 == 1) {
            pbVar8 = pbVar10 + 1;
            iVar4 = iVar4 + -2;
            pbVar10 = pbVar10 + 2;
            uVar6 = CONCAT11(*pbVar8,bVar1);
            if (uVar6 == 0xffff) break;
          }
          else {
            iVar4 = iVar4 + -1;
            pbVar10 = pbVar10 + 1;
            if (uVar6 == 0xff) break;
            if (uVar6 == 0xfe) {
              pcVar2 = "unicode sequences not implemented";
              goto LAB_00035316;
            }
            if (uVar6 < 0xc0) {
              if (0x7f < uVar6) {
LAB_000354be:
                pcVar2 = "illegal UTF-8 character";
                goto LAB_00035316;
              }
            }
            else {
              if (uVar6 < 0xfc) {
                if (uVar6 < 0xf8) {
                  if (uVar6 < 0xf0) {
                    if (uVar6 < 0xe0) {
                      uVar6 = uVar6 & 0x1f;
                      iVar12 = 1;
                    }
                    else {
                      uVar6 = uVar6 & 0xf;
                      iVar12 = 2;
                    }
                  }
                  else {
                    uVar6 = uVar6 & 7;
                    iVar12 = 3;
                  }
                }
                else {
                  uVar6 = uVar6 & 3;
                  iVar12 = 4;
                }
              }
              else {
                uVar6 = uVar6 & 1;
                iVar12 = 5;
              }
              pbVar7 = pbVar10 + iVar12;
              pbVar8 = pbVar10;
              do {
                if (iVar4 == 0) goto LAB_000354be;
                pbVar10 = pbVar8 + 1;
                if (0x3f < (ushort)(*pbVar8 ^ 0x80)) goto LAB_000354be;
                uVar6 = (*pbVar8 & 0x3f) + uVar6 * 0x40;
                iVar4 = iVar4 + -1;
                pbVar8 = pbVar10;
              } while (pbVar7 != pbVar10);
            }
          }
          *(ushort *)(iVar16 + iVar9 * 4) = uVar6;
          *(short *)(iVar16 + 2 + iVar9 * 4) = (short)iVar3;
          iVar9 = iVar9 + 1;
        }
      }
      local_48 = 0;
      local_44 = 0;
      FUN_00097786(param_1,0x4b68,&local_48,"PIO_UNIMAPCLR");
      local_40 = CONCAT22(local_40._2_2_,(short)iVar9);
      local_3c = iVar16;
      FUN_00097786(param_1,0x4b67,&local_40,"PIO_UNIMAP");
    }
    return;
  }
  pcVar2 = "input file: bad length";
LAB_00035316:
                    /* WARNING: Subroutine does not return */
  FUN_000974c8(pcVar2);
}

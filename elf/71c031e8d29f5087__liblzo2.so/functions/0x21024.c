// 功能：实现 lzo1z_decompress：处理相关业务逻辑；操作全局量 LAB_0002111e、LAB_000211c2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：lzo1z_decompress
// 地址：0x21024
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

undefined4 lzo1z_decompress(byte *param_1,int param_2,byte *param_3,int *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  byte *pbVar13;

  pbVar5 = (byte *)0x0;
  *param_4 = 0;
  uVar2 = (uint)*param_1;
  pbVar6 = param_3;
  if (uVar2 < 0x12) {
    iVar12 = 0;
    pbVar13 = param_1;
    goto LAB_0002111e;
  }
  uVar8 = uVar2 - 0x11;
  pbVar13 = param_1 + 1;
  if (3 < (int)uVar8) {
    pbVar5 = param_3 + -1;
    pbVar6 = pbVar13;
    do {
      pbVar7 = pbVar6 + 1;
      pbVar5 = pbVar5 + 1;
      *pbVar5 = *pbVar6;
      pbVar6 = pbVar7;
    } while (pbVar7 != param_1 + (uVar2 - 0x10));
    pbVar7 = pbVar13 + uVar8;
    iVar12 = 0;
    pbVar5 = param_3 + uVar8;
    goto LAB_000211c2;
  }
  iVar12 = 0;
LAB_00021048:
  bVar4 = (byte)pbVar5;
  *pbVar6 = *pbVar13;
  if (uVar8 == 1) {
    pbVar13 = pbVar13 + 1;
    pbVar6 = pbVar6 + 1;
  }
  else {
    pbVar6[1] = pbVar13[1];
    if (uVar8 == 2) {
      pbVar13 = pbVar13 + 2;
      pbVar6 = pbVar6 + 2;
    }
    else {
      bVar4 = pbVar13[2];
      pbVar13 = pbVar13 + 3;
    }
    if (uVar8 != 2) {
      pbVar6[2] = bVar4;
      pbVar6 = pbVar6 + 3;
    }
  }
  pbVar10 = pbVar13 + 1;
  uVar2 = (uint)*pbVar13;
LAB_0002107e:
  do {
    if (uVar2 < 0x40) {
      if (uVar2 < 0x20) {
        if (0xf < uVar2) {
          uVar8 = uVar2 & 7;
          if (uVar8 == 0) {
            iVar12 = 0;
            bVar4 = *pbVar10;
            while (bVar4 == 0) {
              pbVar10 = pbVar10 + 1;
              iVar12 = iVar12 + 0xff;
              bVar4 = *pbVar10;
            }
            pbVar10 = pbVar10 + 1;
            uVar8 = iVar12 + bVar4 + 7;
          }
          pbVar13 = pbVar10 + 2;
          if (pbVar6 == pbVar6 + -((uint)(pbVar10[1] >> 2) + (uint)*pbVar10 * 0x40 +
                                  (uVar2 & 8) * 0x800)) {
            *param_4 = (int)pbVar6 - (int)param_3;
            if (param_1 + param_2 == pbVar13) {
              uVar1 = 0;
            }
            else if (pbVar13 < param_1 + param_2) {
              uVar1 = 0xfffffff8;
            }
            else {
              uVar1 = 0xfffffffc;
            }
            return uVar1;
          }
          pbVar7 = pbVar6 + -((uint)(pbVar10[1] >> 2) + (uint)*pbVar10 * 0x40 + (uVar2 & 8) * 0x800)
                   + -0x4000;
          iVar12 = (int)pbVar6 - (int)pbVar7;
          goto LAB_000210ae;
        }
        pbVar13 = pbVar10 + 1;
        uVar2 = uVar2 * 0x40 + (uint)(*pbVar10 >> 2);
        iVar12 = uVar2 + 1;
        uVar2 = ~uVar2;
        pbVar5 = pbVar6 + 2;
        *pbVar6 = pbVar6[uVar2];
        pbVar6[1] = pbVar6[uVar2 + 1];
        pbVar6 = pbVar5;
      }
      else {
        uVar8 = uVar2 & 0x1f;
        if (uVar8 == 0) {
          iVar12 = 0;
          bVar4 = *pbVar10;
          while (bVar4 == 0) {
            pbVar10 = pbVar10 + 1;
            iVar12 = iVar12 + 0xff;
            bVar4 = *pbVar10;
          }
          pbVar10 = pbVar10 + 1;
          uVar8 = iVar12 + bVar4 + 0x1f;
        }
        pbVar13 = pbVar10 + 2;
        iVar12 = (uint)*pbVar10 * 0x40 + 1 + (uint)(pbVar10[1] >> 2);
        pbVar7 = pbVar6 + -iVar12;
LAB_000210ae:
        if ((uVar8 < 6) || ((int)pbVar6 - (int)pbVar7 < 4)) goto LAB_00021256;
        pbVar10 = pbVar7 + 4;
        uVar2 = uVar8 - 6 >> 2;
        *(undefined4 *)pbVar6 = *(undefined4 *)pbVar7;
        pbVar5 = pbVar10;
        pbVar7 = pbVar6 + 4;
        do {
          pbVar11 = pbVar7 + 4;
          *(undefined4 *)pbVar7 = *(undefined4 *)pbVar5;
          pbVar5 = pbVar5 + 4;
          pbVar7 = pbVar11;
        } while (pbVar11 != pbVar6 + (uVar2 + 2) * 4);
        iVar3 = uVar8 + uVar2 * -4 + -6;
        pbVar5 = (byte *)((uVar2 + 1) * 4);
        pbVar6 = pbVar6 + 4 + (int)pbVar5;
        pbVar10 = pbVar10 + (int)pbVar5;
        if (iVar3 != 0) {
          pbVar5 = pbVar6 + -1;
          pbVar7 = pbVar10;
          do {
            pbVar11 = pbVar7 + 1;
            pbVar5 = pbVar5 + 1;
            *pbVar5 = *pbVar7;
            pbVar7 = pbVar11;
          } while (pbVar11 != pbVar10 + iVar3);
          pbVar6 = pbVar6 + iVar3;
        }
      }
    }
    else {
      uVar8 = (uVar2 >> 5) - 1;
      if ((uVar2 & 0x1f) < 0x1c) {
        pbVar13 = pbVar10 + 1;
        uVar2 = (uVar2 & 0x1f) * 0x40 + (uint)(*pbVar10 >> 2);
        iVar12 = uVar2 + 1;
        pbVar7 = pbVar6 + ~uVar2;
      }
      else {
        pbVar7 = pbVar6 + -iVar12;
        uVar8 = (uVar2 >> 5) - 1;
        pbVar13 = pbVar10;
      }
LAB_00021256:
      *pbVar6 = *pbVar7;
      pbVar10 = pbVar6 + 1;
      *pbVar10 = pbVar7[1];
      pbVar11 = pbVar7 + 2;
      do {
        pbVar5 = pbVar11 + 1;
        pbVar10 = pbVar10 + 1;
        *pbVar10 = *pbVar11;
        pbVar11 = pbVar5;
      } while (pbVar5 != pbVar7 + uVar8 + 2);
      pbVar6 = pbVar6 + uVar8 + 2;
    }
    while( true ) {
      uVar8 = pbVar13[-1] & 3;
      if ((pbVar13[-1] & 3) != 0) goto LAB_00021048;
      uVar2 = (uint)*pbVar13;
LAB_0002111e:
      pbVar10 = pbVar13 + 1;
      if (0xf < uVar2) goto LAB_0002107e;
      if (uVar2 == 0) {
        iVar3 = 0;
        bVar4 = pbVar13[1];
        while (bVar4 == 0) {
          pbVar10 = pbVar10 + 1;
          iVar3 = iVar3 + 0xff;
          bVar4 = *pbVar10;
        }
        pbVar10 = pbVar10 + 1;
        uVar2 = iVar3 + bVar4 + 0xf;
      }
      uVar8 = uVar2 - 1;
      pbVar7 = pbVar10 + 4;
      pbVar5 = pbVar6 + 4;
      *(undefined4 *)pbVar6 = *(undefined4 *)pbVar10;
      if (uVar8 != 0) {
        if (uVar8 < 4) {
          pbVar6 = pbVar6 + 3;
          pbVar13 = pbVar7;
          do {
            pbVar11 = pbVar13 + 1;
            pbVar6 = pbVar6 + 1;
            *pbVar6 = *pbVar13;
            pbVar13 = pbVar11;
          } while (pbVar11 != pbVar10 + uVar2 + 3);
          pbVar7 = pbVar7 + uVar8;
          pbVar5 = pbVar5 + uVar8;
        }
        else {
          uVar2 = uVar2 - 5 >> 2;
          pbVar13 = pbVar5;
          pbVar10 = pbVar7;
          do {
            pbVar11 = pbVar13 + 4;
            *(undefined4 *)pbVar13 = *(undefined4 *)pbVar10;
            pbVar13 = pbVar11;
            pbVar10 = pbVar10 + 4;
          } while (pbVar11 != pbVar6 + (uVar2 + 2) * 4);
          iVar9 = uVar8 + uVar2 * -4 + -4;
          iVar3 = (uVar2 + 1) * 4;
          pbVar5 = pbVar5 + iVar3;
          pbVar7 = pbVar7 + iVar3;
          if (iVar9 != 0) {
            pbVar6 = pbVar5 + -1;
            pbVar10 = pbVar7 + iVar9;
            pbVar13 = pbVar7;
            do {
              pbVar7 = pbVar13 + 1;
              pbVar6 = pbVar6 + 1;
              *pbVar6 = *pbVar13;
              pbVar13 = pbVar7;
            } while (pbVar7 != pbVar10);
            pbVar5 = pbVar5 + iVar9;
          }
        }
      }
LAB_000211c2:
      pbVar6 = pbVar5;
      uVar2 = (uint)*pbVar7;
      if (0xf < uVar2) break;
      pbVar13 = pbVar7 + 2;
      iVar12 = uVar2 * 0x40 + (uint)(pbVar7[1] >> 2);
      iVar3 = -iVar12;
      iVar12 = iVar12 + 0x701;
      *pbVar6 = pbVar6[iVar3 + -0x701];
      pbVar5 = (byte *)(uint)pbVar6[iVar3 + -0x700];
      pbVar6[1] = pbVar6[iVar3 + -0x700];
      pbVar6[2] = pbVar6[iVar3 + -0x6ff];
      pbVar6 = pbVar6 + 3;
    }
    pbVar10 = pbVar7 + 1;
  } while( true );
}

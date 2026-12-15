// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004975c
// 地址：0x4975c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004975c(uint *param_1,int param_2,undefined1 *param_3,byte *param_4)

{
  bool bVar1;
  short sVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;

  uVar8 = param_1[1];
  uVar11 = 1 - uVar8;
  if ((int)uVar11 < 1) {
    uVar11 = *param_1;
    uVar12 = 0;
  }
  else {
    if (uVar11 == 0x20) {
      uVar12 = 0;
    }
    else {
      uVar12 = *param_1 << (uVar11 & 0xff);
    }
    uVar11 = FUN_00099df8();
    uVar8 = param_1[1] + 0x20;
    *param_1 = uVar11;
  }
  param_1[1] = uVar8 - 1;
  uVar8 = (uVar11 >> (uVar8 - 1 & 0xff) | uVar12) & 1;
  *param_3 = (char)uVar8;
  if (uVar8 == 0) {
    uVar11 = param_1[1];
    uVar12 = 6 - uVar11;
    uVar8 = 0;
    if ((int)uVar12 < 1) {
      uVar12 = *param_1;
    }
    else {
      if (uVar12 != 0x20) {
        uVar8 = *param_1 << (uVar12 & 0xff);
      }
      uVar12 = FUN_00099df8(param_1 + 2);
      uVar11 = param_1[1] + 0x20;
      *param_1 = uVar12;
    }
    uVar11 = uVar11 - 6;
    param_1[1] = uVar11;
    uVar8 = (uVar12 >> (uVar11 & 0xff) | uVar8) & 0x3f;
    if (param_2 == 0) {
      sVar7 = (short)(uVar8 << 9);
    }
    else {
      sVar7 = (short)uVar8 * -0x200;
    }
    uVar8 = 4 - uVar11;
    *(short *)param_4 = sVar7;
    if ((int)uVar8 < 1) {
      uVar8 = 0;
    }
    else {
      if (uVar8 == 0x20) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar12 << (uVar8 & 0xff);
      }
      uVar12 = FUN_00099df8(param_1 + 2);
      uVar11 = param_1[1] + 0x20;
      *param_1 = uVar12;
    }
    uVar11 = uVar11 - 4;
    uVar5 = 4 - uVar11;
    param_1[1] = uVar11;
    uVar8 = ((uVar12 >> (uVar11 & 0xff) | uVar8) & 0xf) * 0x18000;
    uVar9 = (uint)((ulonglong)((longlong)(int)uVar8 * 0x66666667) >> 0x20);
    if ((int)uVar5 < 1) {
      uVar9 = 0;
    }
    *(short *)(param_4 + 2) = (short)((int)(uVar8 / 5) >> 4) + 0x19a;
    if (0 < (int)uVar5) {
      if (uVar5 == 0x20) {
        uVar9 = 0;
      }
      else {
        uVar9 = uVar12 << (uVar5 & 0xff);
      }
      uVar12 = FUN_00099df8(param_1 + 2);
      uVar11 = param_1[1] + 0x20;
      *param_1 = uVar12;
    }
    uVar11 = uVar11 - 4;
    param_1[1] = uVar11;
    uVar5 = (uVar12 >> (uVar11 & 0xff) | uVar9) & 0xf;
    uVar8 = 1 - uVar11;
    if (uVar5 < 0xf) {
      sVar7 = (short)uVar5 * 0x800 + 0x400;
    }
    else {
      sVar7 = 0x7fff;
    }
    *(short *)(param_4 + 4) = sVar7;
    if ((int)uVar8 < 1) {
      bVar6 = 0;
    }
    else {
      if (uVar8 == 0x20) {
        bVar6 = 0;
      }
      else {
        bVar6 = (byte)(uVar12 << (uVar8 & 0xff));
      }
      uVar12 = FUN_00099df8(param_1 + 2);
      uVar11 = param_1[1] + 0x20;
      *param_1 = uVar12;
    }
    param_1[1] = uVar11 - 1;
    uVar4 = 0;
    param_4[6] = ((byte)(uVar12 >> (uVar11 - 1 & 0xff)) | bVar6) & 1;
  }
  else {
    uVar8 = param_1[1];
    uVar11 = 2 - uVar8;
    if ((int)uVar11 < 1) {
      uVar11 = *param_1;
      uVar12 = 0;
    }
    else {
      if (uVar11 == 0x20) {
        uVar12 = 0;
      }
      else {
        uVar12 = *param_1 << (uVar11 & 0xff);
      }
      uVar11 = FUN_00099df8(param_1 + 2);
      uVar8 = param_1[1] + 0x20;
      *param_1 = uVar11;
    }
    uVar8 = uVar8 - 2;
    param_1[1] = uVar8;
    uVar11 = ((uVar11 >> (uVar8 & 0xff) | uVar12) & 3) + 1;
    *param_4 = (byte)uVar11;
    if (uVar11 < 5) {
      param_4[2] = 0;
      param_4[3] = 0xe1;
      param_4[0xc] = 0;
      param_4[0xd] = 0;
      if (uVar11 != 0) {
        iVar13 = 1;
        pbVar3 = param_4;
        do {
          uVar11 = 5 - uVar8;
          if ((int)uVar11 < 1) {
            uVar11 = *param_1;
            uVar10 = 0;
          }
          else {
            if (uVar11 == 0x20) {
              uVar10 = 0;
            }
            else {
              uVar10 = (ushort)(*param_1 << (uVar11 & 0xff));
            }
            uVar11 = FUN_00099df8(param_1 + 2);
            uVar8 = param_1[1] + 0x20;
            *param_1 = uVar11;
          }
          uVar8 = uVar8 - 5;
          sVar7 = *(short *)(pbVar3 + 2);
          param_1[1] = uVar8;
          sVar2 = (((ushort)(uVar11 >> (uVar8 & 0xff)) | uVar10) & 0x1f) + 1;
          if (param_2 == 0) {
            *(short *)(pbVar3 + 4) = sVar7 + sVar2 * -0x100;
          }
          else {
            *(short *)(pbVar3 + 4) = sVar7 + sVar2 * 0x100;
          }
          uVar12 = 8 - uVar8;
          if ((int)uVar12 < 1) {
            uVar10 = 0;
          }
          else {
            if (uVar12 == 0x20) {
              uVar10 = 0;
            }
            else {
              uVar10 = (ushort)(uVar11 << (uVar12 & 0xff));
            }
            uVar11 = FUN_00099df8(param_1 + 2);
            uVar8 = param_1[1] + 0x20;
            *param_1 = uVar11;
          }
          uVar8 = uVar8 - 8;
          param_1[1] = uVar8;
          *(ushort *)(param_4 + iVar13 * 2 + 0xc) =
               ((((ushort)(uVar11 >> (uVar8 & 0xff)) | uVar10) & 0xff) - 0x80) * 0x80;
          bVar1 = iVar13 < (int)(uint)*param_4;
          iVar13 = iVar13 + 1;
          pbVar3 = pbVar3 + 2;
        } while (bVar1);
      }
      return 0;
    }
    uVar4 = 0xffffff9f;
  }
  return uVar4;
}

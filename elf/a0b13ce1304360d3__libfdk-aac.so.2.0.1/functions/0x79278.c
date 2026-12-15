// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8、FUN_0009a184、FUN_0009a1a4、FUN_00099f5c，操作全局量 LAB_00079846、LAB_0007975c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00079278
// 地址：0x79278
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00079278(int *param_1,uint *param_2,byte param_3,int param_4,byte param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  byte bVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte bVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;

  if (-1 < (int)((uint)param_5 << 0x1f)) {
    param_3 = param_3 & 0xc;
    bVar1 = *(byte *)((int)param_1 + 0x11);
    bVar5 = *(byte *)(param_1 + 4);
    bVar2 = *(byte *)((int)param_1 + 0x12);
    bVar3 = *(byte *)((int)param_1 + 0x13);
    bVar4 = *(byte *)(param_1 + 5);
    cVar6 = *(char *)((int)param_1 + 0x23);
    if (param_4 == 0 && param_3 != 0) {
      pbVar15 = (byte *)((int)param_1 + 0x19);
    }
    else {
      pbVar15 = (byte *)(param_1 + 4);
      if (param_3 == 0) {
        uVar12 = param_2[1];
        uVar9 = 1 - uVar12;
        if ((int)uVar9 < 1) {
          uVar9 = *param_2;
          bVar13 = 0;
        }
        else {
          if (uVar9 == 0x20) {
            bVar13 = 0;
          }
          else {
            bVar13 = (byte)(*param_2 << (uVar9 & 0xff));
          }
          uVar9 = FUN_00099df8(param_2 + 2);
          uVar12 = param_2[1] + 0x20;
          *param_2 = uVar9;
        }
        param_2[1] = uVar12 - 1;
        *(byte *)((int)param_1 + 0x22) = ((byte)(uVar9 >> (uVar12 - 1 & 0xff)) | bVar13) & 1;
      }
    }
    uVar12 = param_2[1];
    uVar9 = 4 - uVar12;
    if ((int)uVar9 < 1) {
      uVar9 = *param_2;
      bVar13 = 0;
    }
    else {
      if (uVar9 == 0x20) {
        bVar13 = 0;
      }
      else {
        bVar13 = (byte)(*param_2 << (uVar9 & 0xff));
      }
      uVar9 = FUN_00099df8(param_2 + 2);
      uVar12 = param_2[1] + 0x20;
      *param_2 = uVar9;
    }
    uVar12 = uVar12 - 4;
    uVar16 = 4 - uVar12;
    param_2[1] = uVar12;
    bVar7 = (byte)(uVar9 >> (uVar12 & 0xff)) | bVar13;
    if ((int)uVar16 < 1) {
      bVar13 = 0;
    }
    *pbVar15 = bVar7 & 0xf;
    if (0 < (int)uVar16) {
      if (uVar16 == 0x20) {
        bVar13 = 0;
      }
      else {
        bVar13 = (byte)(uVar9 << (uVar16 & 0xff));
      }
      uVar9 = FUN_00099df8(param_2 + 2);
      uVar12 = param_2[1] + 0x20;
      *param_2 = uVar9;
    }
    uVar12 = uVar12 - 4;
    param_2[1] = uVar12;
    pbVar15[1] = ((byte)(uVar9 >> (uVar12 & 0xff)) | bVar13) & 0xf;
    if (param_3 == 0) {
      uVar16 = 3 - uVar12;
      bVar13 = 0;
      if (0 < (int)uVar16) {
        if (uVar16 != 0x20) {
          bVar13 = (byte)(uVar9 << (uVar16 & 0xff));
        }
        uVar9 = FUN_00099df8(param_2 + 2);
        uVar12 = param_2[1] + 0x20;
        *param_2 = uVar9;
      }
      param_2[1] = uVar12 - 3;
      *(byte *)((int)param_1 + 0x23) = ((byte)(uVar9 >> (uVar12 - 3 & 0xff)) | bVar13) & 7;
      uVar12 = param_2[1];
      if (0 < (int)(2 - uVar12)) {
        uVar9 = FUN_00099df8(param_2 + 2);
        uVar12 = param_2[1] + 0x20;
        *param_2 = uVar9;
      }
      uVar12 = uVar12 - 2;
      param_2[1] = uVar12;
    }
    uVar9 = 1 - uVar12;
    if ((int)uVar9 < 1) {
      uVar9 = *param_2;
      uVar16 = 0;
    }
    else {
      if (uVar9 == 0x20) {
        uVar16 = 0;
      }
      else {
        uVar16 = *param_2 << (uVar9 & 0xff);
      }
      uVar9 = FUN_00099df8(param_2 + 2);
      uVar12 = param_2[1] + 0x20;
      *param_2 = uVar9;
    }
    uVar12 = uVar12 - 1;
    param_2[1] = uVar12;
    uVar14 = 1 - uVar12;
    uVar10 = uVar9 >> (uVar12 & 0xff);
    if ((int)uVar14 < 1) {
      uVar14 = 0;
    }
    else {
      if (uVar14 == 0x20) {
        uVar14 = 0;
      }
      else {
        uVar14 = uVar9 << (uVar14 & 0xff);
      }
      uVar9 = FUN_00099df8(param_2 + 2);
      uVar12 = param_2[1] + 0x20;
      *param_2 = uVar9;
    }
    uVar12 = uVar12 - 1;
    param_2[1] = uVar12;
    uVar11 = uVar9 >> (uVar12 & 0xff);
    if (((uVar10 | uVar16) & 1) == 0) {
      pbVar15[2] = 2;
      pbVar15[4] = 2;
      pbVar15[3] = 1;
    }
    else {
      uVar16 = 2 - uVar12;
      if ((int)uVar16 < 1) {
        bVar13 = 0;
      }
      else {
        if (uVar16 == 0x20) {
          bVar13 = 0;
        }
        else {
          bVar13 = (byte)(uVar9 << (uVar16 & 0xff));
        }
        uVar9 = FUN_00099df8(param_2 + 2);
        uVar12 = param_2[1] + 0x20;
        *param_2 = uVar9;
      }
      uVar12 = uVar12 - 2;
      uVar16 = 1 - uVar12;
      param_2[1] = uVar12;
      bVar13 = (byte)(uVar9 >> (uVar12 & 0xff)) | bVar13;
      bVar7 = bVar13 & 3;
      if ((int)uVar16 < 1) {
        bVar13 = 0;
      }
      pbVar15[2] = bVar7;
      if (0 < (int)uVar16) {
        if (uVar16 == 0x20) {
          bVar13 = 0;
        }
        else {
          bVar13 = (byte)(uVar9 << (uVar16 & 0xff));
        }
        uVar9 = FUN_00099df8(param_2 + 2);
        uVar12 = param_2[1] + 0x20;
        *param_2 = uVar9;
      }
      uVar12 = uVar12 - 1;
      param_2[1] = uVar12;
      uVar16 = 2 - uVar12;
      pbVar15[3] = ((byte)(uVar9 >> (uVar12 & 0xff)) | bVar13) & 1;
      if ((int)uVar16 < 1) {
        bVar13 = 0;
      }
      else {
        if (uVar16 == 0x20) {
          bVar13 = 0;
        }
        else {
          bVar13 = (byte)(uVar9 << (uVar16 & 0xff));
        }
        uVar9 = FUN_00099df8(param_2 + 2);
        uVar12 = param_2[1] + 0x20;
        *param_2 = uVar9;
      }
      param_2[1] = uVar12 - 2;
      pbVar15[4] = ((byte)(uVar9 >> (uVar12 - 2 & 0xff)) | bVar13) & 3;
    }
    if (((uVar11 | uVar14) & 1) == 0) {
      pbVar15[5] = 2;
      pbVar15[6] = 2;
      pbVar15[7] = 1;
      pbVar15[8] = 1;
    }
    else {
      uVar9 = param_2[1];
      uVar12 = 2 - uVar9;
      if ((int)uVar12 < 1) {
        uVar12 = *param_2;
        bVar13 = 0;
      }
      else {
        if (uVar12 == 0x20) {
          bVar13 = 0;
        }
        else {
          bVar13 = (byte)(*param_2 << (uVar12 & 0xff));
        }
        uVar12 = FUN_00099df8(param_2 + 2);
        uVar9 = param_2[1] + 0x20;
        *param_2 = uVar12;
      }
      uVar9 = uVar9 - 2;
      uVar16 = 2 - uVar9;
      param_2[1] = uVar9;
      pbVar15[5] = ((byte)(uVar12 >> (uVar9 & 0xff)) | bVar13) & 3;
      if ((int)uVar16 < 1) {
        bVar13 = 0;
      }
      else {
        if (uVar16 == 0x20) {
          bVar13 = 0;
        }
        else {
          bVar13 = (byte)(uVar12 << (uVar16 & 0xff));
        }
        uVar12 = FUN_00099df8(param_2 + 2);
        uVar9 = param_2[1] + 0x20;
        *param_2 = uVar12;
      }
      uVar9 = uVar9 - 2;
      param_2[1] = uVar9;
      uVar16 = 1 - uVar9;
      pbVar15[6] = ((byte)(uVar12 >> (uVar9 & 0xff)) | bVar13) & 3;
      if ((int)uVar16 < 1) {
        bVar13 = 0;
      }
      else {
        if (uVar16 == 0x20) {
          bVar13 = 0;
        }
        else {
          bVar13 = (byte)(uVar12 << (uVar16 & 0xff));
        }
        uVar12 = FUN_00099df8(param_2 + 2);
        uVar9 = param_2[1] + 0x20;
        *param_2 = uVar12;
      }
      uVar9 = uVar9 - 1;
      param_2[1] = uVar9;
      uVar16 = 1 - uVar9;
      pbVar15[7] = (bVar13 | (byte)(uVar12 >> (uVar9 & 0xff))) & 1;
      if ((int)uVar16 < 1) {
        bVar13 = 0;
      }
      else {
        if (uVar16 == 0x20) {
          bVar13 = 0;
        }
        else {
          bVar13 = (byte)(uVar12 << (uVar16 & 0xff));
        }
        uVar12 = FUN_00099df8(param_2 + 2);
        uVar9 = param_2[1] + 0x20;
        *param_2 = uVar12;
      }
      param_2[1] = uVar9 - 1;
      pbVar15[8] = (bVar13 | (byte)(uVar12 >> (uVar9 - 1 & 0xff))) & 1;
    }
    if ((((*param_1 < 2) || (*pbVar15 != bVar5)) || (pbVar15[1] != bVar1)) ||
       (((pbVar15[2] != bVar2 || (pbVar15[3] != bVar3)) || (pbVar15[4] != bVar4)))) {
      uVar8 = 3;
    }
    else if (*(char *)((int)param_1 + 0x23) == cVar6) {
      uVar8 = 2;
    }
    else {
      uVar8 = 3;
    }
    return uVar8;
  }
  param_3 = param_3 & 0xc;
  uVar9 = param_2[1];
  if (param_3 == 0) {
    if (0 < (int)(1 - uVar9)) {
      uVar12 = FUN_00099df8(param_2 + 2);
      uVar9 = param_2[1] + 0x20;
      *param_2 = uVar12;
    }
    uVar9 = uVar9 - 1;
    param_2[1] = uVar9;
  }
  if (uVar9 < 9) {
    uVar12 = param_2[9];
    if (uVar12 == 0) {
      FUN_0009a184(param_2 + 2);
      uVar12 = param_2[9];
    }
    else if (uVar9 != 0) goto LAB_00079846;
LAB_0007975c:
    *param_2 = 0;
    param_2[1] = 0;
    FUN_0009a1a4(param_2 + 2,8,uVar12 & 0xff);
    uVar9 = param_2[1];
    if (param_3 == 0) {
LAB_00079770:
      if (0 < (int)(3 - uVar9)) {
        uVar12 = FUN_00099df8(param_2 + 2);
        uVar9 = param_2[1] + 0x20;
        *param_2 = uVar12;
      }
      uVar9 = uVar9 - 3;
      param_2[1] = uVar9;
      if (0 < (int)(2 - uVar9)) {
        uVar12 = FUN_00099df8(param_2 + 2);
        uVar9 = param_2[1] + 0x20;
        *param_2 = uVar12;
      }
      uVar9 = uVar9 - 2;
      param_2[1] = uVar9;
    }
    if (uVar9 != 0) goto LAB_00079456;
    uVar12 = FUN_00099df8(param_2 + 2);
    uVar9 = 0x1e;
    param_2[1] = 0x1e;
    *param_2 = uVar12;
    uVar12 = ((int)(uVar12 << 1) >> 0x1f) * -6 + ((int)uVar12 >> 0x1f) * -5;
LAB_000797cc:
    if (param_2[9] == 0) {
      param_2[1] = uVar9 - uVar12;
      return 2;
    }
    uVar10 = *param_2;
  }
  else {
    if (param_2[9] != 0) {
LAB_00079846:
      FUN_00099f5c(param_2 + 2,*param_2,uVar9);
      uVar12 = param_2[9];
      goto LAB_0007975c;
    }
    uVar9 = uVar9 - 8;
    param_2[1] = uVar9;
    if (param_3 == 0) goto LAB_00079770;
LAB_00079456:
    uVar10 = *param_2;
    uVar12 = uVar9 - 1;
    param_2[1] = uVar12;
    uVar16 = uVar10 >> (uVar12 & 0xff) & 1;
    if (uVar12 == 0) {
      uVar12 = FUN_00099df8(param_2 + 2);
      uVar9 = 0x1f;
      param_2[1] = 0x1f;
      *param_2 = uVar12;
      uVar12 = ((int)uVar12 >> 0x1f) * -6 + uVar16 * 5;
      goto LAB_000797cc;
    }
    uVar9 = uVar9 - 2;
    param_2[1] = uVar9;
    uVar12 = (uVar10 >> (uVar9 & 0xff) & 1) * 6 + uVar16 * 5;
    if (uVar12 < uVar9) goto LAB_000797cc;
    uVar16 = param_2[9];
    if (uVar16 == 0) {
      FUN_0009a184(param_2 + 2);
      uVar16 = param_2[9];
      goto LAB_00079498;
    }
    if (uVar9 == 0) goto LAB_00079498;
  }
  FUN_00099f5c(param_2 + 2,uVar10,uVar9);
  uVar16 = param_2[9];
LAB_00079498:
  *param_2 = 0;
  param_2[1] = 0;
  FUN_0009a1a4(param_2 + 2,uVar12,uVar16 & 0xff);
  return 2;
}

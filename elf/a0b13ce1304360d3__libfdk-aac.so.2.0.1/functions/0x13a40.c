// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_00099df8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00013a40
// 地址：0x13a40
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_00013a40(int param_1,uint *param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint extraout_r2;
  uint extraout_r2_00;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;

  uVar11 = 0;
  if (param_1 != 0) {
    if (param_2[9] == 0) {
      FUN_0009a184(param_2 + 2,param_2[1]);
    }
    else if (param_2[1] != 0) {
      FUN_00099f5c(param_2 + 2,*param_2);
    }
    puVar12 = param_2 + 2;
    uVar11 = 0;
    *param_2 = 0;
    param_2[1] = 0;
    uVar3 = FUN_0009a1c8(puVar12);
    if (param_3 == 1) {
      uVar10 = param_2[1];
      uVar6 = 1 - uVar10;
      if ((int)uVar6 < 1) {
        uVar6 = *param_2;
      }
      else {
        if (uVar6 != 0x20) {
          uVar11 = *param_2 << (uVar6 & 0xff);
        }
        uVar6 = FUN_00099df8(puVar12);
        uVar10 = param_2[1] + 0x20;
        *param_2 = uVar6;
      }
      uVar10 = uVar10 - 1;
      param_2[1] = uVar10;
      if (((uVar6 >> (uVar10 & 0xff) | uVar11) & 1) == 0) {
        uVar6 = 4;
      }
      else {
        if (0 < (int)(8 - uVar10)) {
          uVar11 = FUN_00099df8(puVar12);
          uVar10 = param_2[1] + 0x20;
          *param_2 = uVar11;
        }
        uVar10 = uVar10 - 8;
        uVar6 = 0xc;
        param_2[1] = uVar10;
      }
      uVar11 = 1 - uVar10;
      if ((int)uVar11 < 1) {
        uVar11 = *param_2;
        uVar7 = 0;
      }
      else {
        if (uVar11 == 0x20) {
          uVar7 = 0;
        }
        else {
          uVar7 = *param_2 << (uVar11 & 0xff);
        }
        uVar11 = FUN_00099df8(puVar12);
        uVar10 = param_2[1] + 0x20;
        *param_2 = uVar11;
      }
      uVar10 = uVar10 - 1;
      param_2[1] = uVar10;
      if (((uVar11 >> (uVar10 & 0xff) | uVar7) & 1) != 0) {
        uVar11 = 7 - uVar10;
        if (0 < (int)uVar11) {
          uVar11 = FUN_00099df8(puVar12);
          uVar10 = param_2[1] + 0x20;
          *param_2 = uVar11;
          uVar11 = extraout_r2;
        }
        uVar6 = uVar6 + 8;
        while( true ) {
          uVar10 = uVar10 - 7;
          uVar14 = 0;
          uVar7 = 1 - uVar10;
          param_2[1] = uVar10;
          if ((int)uVar7 < 1) {
            uVar11 = *param_2;
          }
          else {
            if (uVar7 != 0x20) {
              uVar11 = *param_2;
            }
            uVar14 = 0;
            if (uVar7 != 0x20) {
              uVar14 = uVar11 << (uVar7 & 0xff);
            }
            uVar11 = FUN_00099df8(puVar12);
            uVar10 = param_2[1] + 0x20;
            *param_2 = uVar11;
          }
          uVar10 = uVar10 - 1;
          uVar11 = uVar11 >> (uVar10 & 0xff) | uVar14;
          param_2[1] = uVar10;
          if ((uVar11 & 1) == 0) break;
          uVar6 = uVar6 + 8;
          if (0 < (int)(7 - uVar10)) {
            uVar11 = FUN_00099df8(puVar12);
            uVar10 = param_2[1] + 0x20;
            *param_2 = uVar11;
            uVar11 = extraout_r2_00;
          }
        }
      }
      uVar11 = 1 - uVar10;
      if ((int)uVar11 < 1) {
        uVar11 = *param_2;
        uVar7 = 0;
      }
      else {
        if (uVar11 == 0x20) {
          uVar7 = 0;
        }
        else {
          uVar7 = *param_2 << (uVar11 & 0xff);
        }
        uVar11 = FUN_00099df8(puVar12);
        uVar10 = param_2[1] + 0x20;
        *param_2 = uVar11;
      }
      uVar10 = uVar10 - 1;
      param_2[1] = uVar10;
      if (((uVar11 >> (uVar10 & 0xff) | uVar7) & 1) == 0) {
        iVar4 = 1;
        uVar11 = uVar6;
      }
      else {
        uVar7 = 4 - uVar10;
        if ((int)uVar7 < 1) {
          uVar7 = 0;
        }
        else {
          if (uVar7 == 0x20) {
            uVar7 = 0;
          }
          else {
            uVar7 = uVar11 << (uVar7 & 0xff);
          }
          uVar11 = FUN_00099df8(puVar12);
          uVar10 = param_2[1] + 0x20;
          *param_2 = uVar11;
        }
        uVar10 = uVar10 - 4;
        uVar7 = (uVar11 >> (uVar10 & 0xff) | uVar7) & 0xf;
        param_2[1] = uVar10;
        if (0 < (int)(4 - uVar10)) {
          uVar11 = FUN_00099df8(puVar12);
          uVar10 = param_2[1] + 0x20;
          *param_2 = uVar11;
        }
        uVar10 = uVar10 - 4;
        uVar11 = uVar6 + 8;
        param_2[1] = uVar10;
        if (uVar7 == 0xffffffff) {
          iVar4 = 0;
        }
        else {
          iVar4 = 0;
          do {
            iVar4 = iVar4 + 1;
            if (0 < (int)(8 - uVar10)) {
              uVar11 = FUN_00099df8(puVar12);
              uVar10 = param_2[1] + 0x20;
              *param_2 = uVar11;
            }
            uVar10 = uVar10 - 8;
            param_2[1] = uVar10;
          } while (uVar7 + 1 != iVar4);
          uVar11 = uVar6 + 0x10 + uVar7 * 8;
        }
      }
      uVar6 = 1 - uVar10;
      if ((int)uVar6 < 1) {
        uVar6 = *param_2;
        uVar7 = 0;
      }
      else {
        if (uVar6 == 0x20) {
          uVar7 = 0;
        }
        else {
          uVar7 = *param_2 << (uVar6 & 0xff);
        }
        uVar6 = FUN_00099df8(puVar12);
        uVar10 = param_2[1] + 0x20;
        *param_2 = uVar6;
      }
      uVar10 = uVar10 - 1;
      param_2[1] = uVar10;
      if (((uVar6 >> (uVar10 & 0xff) | uVar7) & 1) != 0) {
        if (0 < (int)(8 - uVar10)) {
          uVar6 = FUN_00099df8(puVar12);
          uVar10 = param_2[1] + 0x20;
          *param_2 = uVar6;
        }
        uVar11 = uVar11 + 8;
        param_2[1] = uVar10 - 8;
      }
      if (0 < iVar4) {
        uVar6 = param_2[1];
        iVar13 = 0;
        while( true ) {
          if (0 < (int)(8 - uVar6)) {
            uVar10 = FUN_00099df8(puVar12);
            uVar6 = param_2[1] + 0x20;
            *param_2 = uVar10;
          }
          uVar6 = uVar6 - 8;
          param_2[1] = uVar6;
          if (iVar4 == iVar13 + 1) break;
          iVar13 = iVar13 + 1;
        }
        uVar11 = uVar11 + 8 + iVar13 * 8;
      }
      if (*(ushort *)(param_1 + 0x34) < 9) {
        if (param_2[9] == 0) {
          FUN_0009a184(puVar12,param_2[1]);
        }
        else if (param_2[1] != 0) {
          FUN_00099f5c(puVar12,*param_2);
        }
        *param_2 = 0;
        param_2[1] = 0;
        iVar4 = FUN_0009a1c8(puVar12);
        if (-1 < iVar4) {
          uVar1 = *(ushort *)(param_1 + 0x34);
          *(ushort *)(param_1 + 0x34) = uVar1 + 1;
          *(undefined4 *)(param_1 + (uVar1 + 0x12) * 4) = uVar3;
        }
      }
    }
    else if (param_3 == 2) {
      uVar10 = param_2[1];
      uVar6 = 8 - uVar10;
      if ((int)uVar6 < 1) {
        uVar6 = *param_2;
      }
      else {
        if (uVar6 != 0x20) {
          uVar11 = *param_2 << (uVar6 & 0xff);
        }
        uVar6 = FUN_00099df8(puVar12);
        uVar10 = param_2[1] + 0x20;
        *param_2 = uVar6;
      }
      uVar10 = uVar10 - 8;
      param_2[1] = uVar10;
      if (((uVar6 >> (uVar10 & 0xff) | uVar11) & 0xff) == 0xbc) {
        if (0 < (int)(8 - uVar10)) {
          uVar11 = FUN_00099df8(puVar12);
          uVar10 = param_2[1] + 0x20;
          *param_2 = uVar11;
        }
        uVar10 = uVar10 - 8;
        param_2[1] = uVar10;
        if ((int)(3 - uVar10) < 1) {
          uVar6 = *param_2;
        }
        else {
          uVar6 = FUN_00099df8(puVar12);
          uVar10 = param_2[1] + 0x20;
          *param_2 = uVar6;
        }
        uVar10 = uVar10 - 3;
        param_2[1] = uVar10;
        uVar11 = 1 - uVar10;
        if ((int)uVar11 < 1) {
          uVar11 = 0;
        }
        else {
          if (uVar11 == 0x20) {
            uVar11 = 0;
          }
          else {
            uVar11 = uVar6 << (uVar11 & 0xff);
          }
          uVar6 = FUN_00099df8(puVar12);
          uVar10 = param_2[1] + 0x20;
          *param_2 = uVar6;
        }
        uVar10 = uVar10 - 1;
        uVar7 = uVar6 >> (uVar10 & 0xff);
        param_2[1] = uVar10;
        if (0 < (int)(1 - uVar10)) {
          uVar6 = FUN_00099df8(puVar12);
          uVar10 = param_2[1] + 0x20;
          *param_2 = uVar6;
        }
        uVar10 = uVar10 - 1;
        param_2[1] = uVar10;
        uVar14 = 1 - uVar10;
        if ((int)uVar14 < 1) {
          uVar14 = 0;
        }
        else {
          if (uVar14 == 0x20) {
            uVar14 = 0;
          }
          else {
            uVar14 = uVar6 << (uVar14 & 0xff);
          }
          uVar6 = FUN_00099df8(puVar12);
          uVar10 = param_2[1] + 0x20;
          *param_2 = uVar6;
        }
        uVar10 = uVar10 - 1;
        param_2[1] = uVar10;
        uVar15 = 1 - uVar10;
        uVar8 = uVar6 >> (uVar10 & 0xff);
        if ((int)uVar15 < 1) {
          uVar15 = 0;
        }
        else {
          if (uVar15 == 0x20) {
            uVar15 = 0;
          }
          else {
            uVar15 = uVar6 << (uVar15 & 0xff);
          }
          uVar6 = FUN_00099df8(puVar12);
          uVar10 = param_2[1] + 0x20;
          *param_2 = uVar6;
        }
        uVar10 = uVar10 - 1;
        param_2[1] = uVar10;
        uVar9 = 1 - uVar10;
        uVar5 = uVar6 >> (uVar10 & 0xff);
        if ((int)uVar9 < 1) {
          uVar9 = 0;
        }
        else {
          if (uVar9 == 0x20) {
            uVar9 = 0;
          }
          else {
            uVar9 = uVar6 << (uVar9 & 0xff);
          }
          uVar6 = FUN_00099df8(puVar12);
          uVar10 = param_2[1] + 0x20;
          *param_2 = uVar6;
        }
        uVar10 = uVar10 - 1;
        param_2[1] = uVar10;
        uVar2 = uVar10 & 0xff;
        if (((uVar11 | uVar7) & 1) == 0) {
          uVar11 = 0x18;
        }
        else {
          if (0 < (int)(8 - uVar10)) {
            uVar11 = FUN_00099df8(puVar12);
            uVar10 = param_2[1] + 0x20;
            *param_2 = uVar11;
          }
          uVar11 = 0x20;
          param_2[1] = uVar10 - 8;
        }
        if (((uVar8 | uVar14) & 1) != 0) {
          uVar10 = param_2[1];
          if (0 < (int)(0x10 - uVar10)) {
            uVar7 = FUN_00099df8(puVar12);
            uVar10 = param_2[1] + 0x20;
            *param_2 = uVar7;
          }
          uVar11 = uVar11 + 0x10;
          param_2[1] = uVar10 - 0x10;
        }
        if (((uVar5 | uVar15) & 1) != 0) {
          uVar10 = param_2[1];
          if (0 < (int)(0x10 - uVar10)) {
            uVar7 = FUN_00099df8(puVar12);
            uVar10 = param_2[1] + 0x20;
            *param_2 = uVar7;
          }
          uVar11 = uVar11 + 0x10;
          param_2[1] = uVar10 - 0x10;
        }
        if (((uVar9 | uVar6 >> uVar2) & 1) != 0) {
          uVar6 = param_2[1];
          if (0 < (int)(0x10 - uVar6)) {
            uVar10 = FUN_00099df8(puVar12);
            uVar6 = param_2[1] + 0x20;
            *param_2 = uVar10;
          }
          uVar11 = uVar11 + 0x10;
          param_2[1] = uVar6 - 0x10;
        }
        if (*(char *)(param_1 + 0x41) == '\0') {
          if (param_2[9] == 0) {
            FUN_0009a184(puVar12,param_2[1]);
          }
          else if (param_2[1] != 0) {
            FUN_00099f5c(puVar12,*param_2);
          }
          *param_2 = 0;
          param_2[1] = 0;
          iVar4 = FUN_0009a1c8(puVar12);
          if (-1 < iVar4) {
            *(undefined4 *)(param_1 + 0x44) = uVar3;
            *(undefined1 *)(param_1 + 0x41) = 1;
          }
        }
      }
      else {
        uVar11 = 8;
      }
    }
  }
  return uVar11;
}

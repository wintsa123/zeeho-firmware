// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008e290、FUN_0008e25c、CARRY4、FUN_000986b4，操作全局量 LAB_0008dcae、DAT_000a0649，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008dc6c
// 地址：0x8dc6c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined8
FUN_0008dc6c(int param_1,uint param_2,int param_3,undefined4 param_4,uint param_5,uint param_6)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  sbyte sVar13;
  bool bVar14;
  undefined8 uVar15;
  uint local_2c;

  if (param_2 < 0x25 && param_2 != 1) {
    do {
      while( true ) {
        pbVar8 = *(byte **)(param_1 + 4);
        if (pbVar8 == *(byte **)(param_1 + 0x68)) break;
        *(byte **)(param_1 + 4) = pbVar8 + 1;
        uVar4 = (uint)*pbVar8;
        uVar15 = CONCAT44(*(byte **)(param_1 + 0x68),uVar4);
        bVar14 = 0x1f < uVar4;
        if (uVar4 != 0x20) {
          bVar14 = 3 < uVar4 - 9;
        }
        if (bVar14 && (uVar4 != 0x20 && uVar4 - 9 != 4)) goto LAB_0008dcae;
      }
      uVar15 = FUN_0008e290(param_1);
      uVar4 = (uint)uVar15;
      bVar14 = 0x1f < uVar4;
      if (uVar4 != 0x20) {
        bVar14 = 3 < uVar4 - 9;
      }
    } while (!bVar14 || (uVar4 == 0x20 || uVar4 - 9 == 4));
LAB_0008dcae:
    if (((int)uVar15 - 0x2bU & 0xfffffffd) == 0) {
      pbVar8 = *(byte **)(param_1 + 4);
      local_2c = 0xffffffff;
      if ((int)uVar15 != 0x2d) {
        local_2c = 0;
      }
      if (pbVar8 == *(byte **)(param_1 + 0x68)) {
        uVar15 = FUN_0008e290(param_1);
      }
      else {
        *(byte **)(param_1 + 4) = pbVar8 + 1;
        uVar15 = CONCAT44(*(byte **)(param_1 + 0x68),(uint)*pbVar8);
      }
    }
    else {
      local_2c = 0;
    }
    uVar4 = (uint)uVar15;
    if (uVar4 == 0x30 && (param_2 & 0xffffffef) == 0) {
      pbVar8 = *(byte **)(param_1 + 4);
      if (pbVar8 == *(byte **)(param_1 + 0x68)) {
        uVar4 = FUN_0008e290(param_1);
      }
      else {
        *(byte **)(param_1 + 4) = pbVar8 + 1;
        uVar4 = (uint)*pbVar8;
      }
      if ((uVar4 | 0x20) == 0x78) {
        pbVar8 = *(byte **)(param_1 + 4);
        if (pbVar8 == *(byte **)(param_1 + 0x68)) {
          uVar15 = FUN_0008e290(param_1);
        }
        else {
          *(byte **)(param_1 + 4) = pbVar8 + 1;
          uVar15 = CONCAT44(*(byte **)(param_1 + 0x68),(uint)*pbVar8);
        }
        uVar4 = (uint)(byte)(&DAT_000a0649)[(int)uVar15];
        if (0xf < uVar4) {
          if (*(int *)(param_1 + 0x74) < 0) {
            param_5 = 0;
            param_6 = 0;
            if (param_3 != 0) goto LAB_0008de04;
          }
          else {
            if (param_3 != 0) {
              param_5 = 0;
              *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -2;
              param_6 = 0;
              goto LAB_0008de04;
            }
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
            param_6 = (uint)((ulonglong)uVar15 >> 0x20);
          }
          FUN_0008e25c(param_1,param_6,0,0);
          param_5 = 0;
          param_6 = 0;
          goto LAB_0008de04;
        }
        sVar13 = 4;
        param_2 = 0x10;
      }
      else {
        if (param_2 != 0) goto LAB_0008de2a;
        sVar13 = 3;
        param_2 = 8;
        uVar4 = (uint)(byte)(&DAT_000a0649)[uVar4];
LAB_0008df9e:
        if (param_2 <= uVar4) {
LAB_0008e054:
          uVar2 = 0;
          goto LAB_0008e05c;
        }
      }
      pbVar8 = *(byte **)(param_1 + 0x68);
      uVar10 = 0;
      do {
        while( true ) {
          pbVar9 = *(byte **)(param_1 + 4);
          uVar10 = uVar10 << sVar13 | uVar4;
          if (pbVar9 != pbVar8) break;
          iVar7 = FUN_0008e290(param_1);
          uVar4 = (uint)(byte)(&DAT_000a0649)[iVar7];
          bVar14 = 0x7fffffe < uVar10;
          if (uVar10 < 0x8000000) {
            bVar14 = param_2 <= uVar4;
          }
          if (bVar14) goto LAB_0008dfda;
          pbVar8 = *(byte **)(param_1 + 0x68);
        }
        *(byte **)(param_1 + 4) = pbVar9 + 1;
        uVar4 = (uint)(byte)(&DAT_000a0649)[*pbVar9];
      } while (uVar10 < 0x8000000 && uVar4 < param_2);
LAB_0008dfda:
      uVar11 = 0;
      uVar2 = (ulonglong)uVar10;
      if (uVar4 < param_2) {
        do {
          bVar14 = uVar11 <= 0xffffffffU >> sVar13;
          if (0xffffffffU >> sVar13 == uVar11) {
            bVar14 = uVar10 <= (0xffffffffU >> sVar13 | -1 << (uint)(byte)(0x20 - sVar13) |
                               0xffffffffU >> (uint)(byte)(sVar13 - 0x20));
          }
          if (!bVar14) goto LAB_0008df10;
          pbVar8 = *(byte **)(param_1 + 4);
          uVar11 = uVar11 << sVar13 | uVar10 << (uint)(byte)(sVar13 - 0x20) |
                   uVar10 >> (uint)(byte)(0x20 - sVar13);
          uVar10 = uVar10 << sVar13 | uVar4;
          uVar2 = CONCAT44(uVar11,uVar10);
          if (pbVar8 == *(byte **)(param_1 + 0x68)) {
            uVar4 = FUN_0008e290(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar8 + 1;
            uVar4 = (uint)*pbVar8;
          }
          uVar4 = (uint)(byte)(&DAT_000a0649)[uVar4];
        } while (uVar4 < param_2);
      }
      goto LAB_0008e05c;
    }
    if (param_2 == 0) {
      if ((byte)(&DAT_000a0649)[uVar4] < 10) {
LAB_0008dcfc:
        if (9 < uVar4 - 0x30) goto LAB_0008e054;
        pbVar8 = *(byte **)(param_1 + 0x68);
        uVar10 = 0;
        do {
          while( true ) {
            pbVar9 = *(byte **)(param_1 + 4);
            uVar10 = (uVar10 * 10 + uVar4) - 0x30;
            if (pbVar9 != pbVar8) break;
            uVar4 = FUN_0008e290(param_1);
            uVar11 = uVar4 - 0x30;
            bVar14 = 8 < uVar11;
            if (uVar11 < 10) {
              bVar14 = 0x19999998 < uVar10;
            }
            if (bVar14) goto LAB_0008dd3a;
            pbVar8 = *(byte **)(param_1 + 0x68);
          }
          *(byte **)(param_1 + 4) = pbVar9 + 1;
          uVar4 = (uint)*pbVar9;
          uVar11 = uVar4 - 0x30;
          bVar14 = 8 < uVar11;
          if (uVar11 < 10) {
            bVar14 = 0x19999998 < uVar10;
          }
        } while (!bVar14);
LAB_0008dd3a:
        uVar2 = (ulonglong)uVar10;
        if (uVar11 < 10) {
          uVar4 = (int)uVar11 >> 0x1f;
          lVar1 = (ulonglong)uVar10 * 10;
          do {
            uVar2 = lVar1 + CONCAT44(uVar4,uVar11);
            uVar10 = (uint)uVar2;
            pbVar8 = *(byte **)(param_1 + 4);
            uVar12 = (uint)(uVar2 >> 0x20);
            if (pbVar8 == *(byte **)(param_1 + 0x68)) {
              uVar5 = FUN_0008e290(param_1);
            }
            else {
              *(byte **)(param_1 + 4) = pbVar8 + 1;
              uVar5 = (uint)*pbVar8;
            }
            uVar11 = uVar5 - 0x30;
            uVar4 = (int)uVar11 >> 0x1f;
            if (9 < uVar11) goto LAB_0008e05c;
            bVar14 = uVar12 < 0x1999999a;
            if (uVar12 == 0x19999999) {
              bVar14 = uVar10 < 0x9999999a;
            }
            if (!bVar14) break;
            uVar12 = (uVar12 * 5 + (uint)CARRY4(uVar10,uVar10) * 2 +
                      (uint)CARRY4(uVar10 * 2,uVar10 * 2) + (uint)CARRY4(uVar10 * 4,uVar10)) * 2 +
                     (uint)CARRY4(uVar10 * 5,uVar10 * 5);
            lVar1 = CONCAT44(uVar12,uVar10 * 10);
            bVar14 = uVar12 <= ~uVar4;
            if (~uVar4 == uVar12) {
              bVar14 = uVar10 * 10 <= ~uVar11;
            }
          } while (bVar14);
          if (9 < (byte)(&DAT_000a0649)[uVar5]) goto LAB_0008e05c;
          param_2 = 10;
LAB_0008df10:
          do {
            while( true ) {
              pbVar8 = *(byte **)(param_1 + 4);
              if (pbVar8 == *(byte **)(param_1 + 0x68)) break;
              *(byte **)(param_1 + 4) = pbVar8 + 1;
              if (param_2 <= (byte)(&DAT_000a0649)[*pbVar8]) goto LAB_0008df2a;
            }
            iVar7 = FUN_0008e290(param_1);
          } while ((byte)(&DAT_000a0649)[iVar7] < param_2);
LAB_0008df2a:
          puVar6 = (undefined4 *)FUN_000986b4();
          *puVar6 = 0x22;
          if ((param_5 & 1) != 0) {
            uVar3 = CONCAT44(param_6,param_5);
            uVar2 = CONCAT44(param_6,param_5);
            local_2c = 0;
            if (*(int *)(param_1 + 0x74) < 0) goto LAB_0008df6c;
            goto LAB_0008df58;
          }
          if (-1 < *(int *)(param_1 + 0x74)) {
            uVar2 = CONCAT44(param_6,param_5);
            goto LAB_0008df58;
          }
          if (local_2c != 0) {
            uVar3 = CONCAT44(param_6,param_5);
            goto LAB_0008df6c;
          }
        }
        else {
LAB_0008e05c:
          uVar4 = (uint)(uVar2 >> 0x20);
          if (*(int *)(param_1 + 0x74) < 0) {
            bVar14 = param_6 <= uVar4;
            uVar3 = uVar2;
            if (uVar4 == param_6) {
              bVar14 = param_5 <= (uint)uVar2;
            }
          }
          else {
LAB_0008df58:
            uVar4 = (uint)(uVar2 >> 0x20);
            *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
            bVar14 = param_6 <= uVar4;
            uVar3 = uVar2;
            if (uVar4 == param_6) {
              bVar14 = param_5 <= (uint)uVar2;
            }
          }
          if (!bVar14) {
LAB_0008df6c:
            uVar4 = (uint)uVar3 ^ local_2c;
            return CONCAT44((((uint)(uVar3 >> 0x20) ^ (int)local_2c >> 0x1f) -
                            ((int)local_2c >> 0x1f)) - (uint)(uVar4 < local_2c),uVar4 - local_2c);
          }
          uVar4 = (uint)(uVar3 >> 0x20);
          if (-1 < (int)((local_2c + 1 & ~param_5) << 0x1f)) {
            bVar14 = uVar4 <= param_6;
            if (param_6 == uVar4) {
              bVar14 = (uint)uVar3 <= param_5;
            }
            if (bVar14) goto LAB_0008df6c;
            puVar6 = (undefined4 *)FUN_000986b4();
            *puVar6 = 0x22;
            goto LAB_0008de04;
          }
          puVar6 = (undefined4 *)FUN_000986b4();
        }
        *puVar6 = 0x22;
        bVar14 = param_5 != 0;
        param_5 = param_5 - 1;
        param_6 = param_6 + (bVar14 - 1);
        goto LAB_0008de04;
      }
    }
    else if ((byte)(&DAT_000a0649)[uVar4] < param_2) {
LAB_0008de2a:
      if (param_2 == 10) goto LAB_0008dcfc;
      uVar4 = (uint)(byte)(&DAT_000a0649)[uVar4];
      if ((param_2 - 1 & param_2) == 0) {
        sVar13 = (&DAT_000a50e0)[param_2 * 0x17000000 >> 0x1d];
        goto LAB_0008df9e;
      }
      if (param_2 <= uVar4) goto LAB_0008e054;
      pbVar8 = *(byte **)(param_1 + 0x68);
      uVar10 = 0;
      do {
        while( true ) {
          pbVar9 = *(byte **)(param_1 + 4);
          uVar10 = uVar10 * param_2 + uVar4;
          if (pbVar9 != pbVar8) break;
          iVar7 = FUN_0008e290(param_1);
          uVar4 = (uint)(byte)(&DAT_000a0649)[iVar7];
          if (0x71c71c6 < uVar10 || param_2 <= uVar4) goto LAB_0008de78;
          pbVar8 = *(byte **)(param_1 + 0x68);
        }
        *(byte **)(param_1 + 4) = pbVar9 + 1;
        uVar4 = (uint)(byte)(&DAT_000a0649)[*pbVar9];
        bVar14 = 0x71c71c5 < uVar10;
        if (uVar10 < 0x71c71c7) {
          bVar14 = param_2 <= uVar4;
        }
      } while (!bVar14);
LAB_0008de78:
      uVar2 = (ulonglong)uVar10;
      if (uVar4 < param_2) {
        lVar1 = (ulonglong)param_2 * (ulonglong)uVar10;
        do {
          pbVar8 = *(byte **)(param_1 + 4);
          uVar2 = lVar1 + (ulonglong)uVar4;
          uVar10 = (uint)(uVar2 >> 0x20);
          if (pbVar8 == *(byte **)(param_1 + 0x68)) {
            uVar11 = FUN_0008e290(param_1);
          }
          else {
            *(byte **)(param_1 + 4) = pbVar8 + 1;
            uVar11 = (uint)*pbVar8;
          }
          lVar1 = (uVar2 & 0xffffffff) * (ulonglong)param_2;
          uVar12 = (uint)lVar1;
          iVar7 = param_2 * uVar10 + (int)((ulonglong)lVar1 >> 0x20);
          lVar1 = CONCAT44(iVar7,uVar12);
          uVar4 = (uint)(byte)(&DAT_000a0649)[uVar11];
          if (param_2 <= (byte)(&DAT_000a0649)[uVar11]) goto LAB_0008e05c;
          bVar14 = false;
          if ((uVar10 != 0) &&
             ((int)((ulonglong)uVar10 * (ulonglong)param_2 +
                    ((uVar2 & 0xffffffff) * (ulonglong)param_2 >> 0x20) >> 0x20) != 0)) {
            bVar14 = true;
          }
        } while ((!bVar14) && (iVar7 != -1 || uVar12 <= ~uVar4));
        goto LAB_0008df10;
      }
      goto LAB_0008e05c;
    }
    if (-1 < *(int *)(param_1 + 0x74)) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    }
    FUN_0008e25c(param_1,(int)((ulonglong)uVar15 >> 0x20),0,0);
  }
  puVar6 = (undefined4 *)FUN_000986b4();
  param_6 = 0;
  param_5 = 0;
  *puVar6 = 0x16;
LAB_0008de04:
  return CONCAT44(param_6,param_5);
}

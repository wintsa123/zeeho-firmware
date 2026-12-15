// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_41e2f064、CARRY4、uVar9 << iVar12 | uVar6 >>、uVar2 << iVar12 | uVar9 >>，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41da15f4
// 地址：0x41da15f4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41da15f4(uint *param_1,uint *param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  undefined8 uVar15;

  uVar13 = 0;
  if (param_3 != 0) {
    if (param_3 * 0x58 < 0x65) {
      iVar12 = LZCOUNT(param_4);
      if (iVar12 == 0) {
        iVar12 = param_3 + -1;
        uVar13 = param_2[iVar12];
        if (uVar13 < param_4) {
          param_1[iVar12] = 0;
          iVar12 = param_3 + -2;
        }
        else {
          uVar13 = 0;
        }
        if (-1 < iVar12) {
          puVar5 = param_2 + iVar12;
          puVar7 = param_1 + iVar12;
          do {
            uVar15 = FUN_41e2f064(uVar13,param_4 >> 0x10);
            iVar12 = (int)uVar15;
            uVar9 = *puVar5;
            uVar6 = uVar9 >> 0x10 | (int)((ulonglong)uVar15 >> 0x20) << 0x10;
            uVar13 = (param_4 & 0xffff) * iVar12;
            if (uVar6 < uVar13) {
              bVar14 = CARRY4(param_4,uVar6);
              uVar6 = param_4 + uVar6;
              if (uVar13 <= uVar6 || bVar14) {
                iVar12 = iVar12 + -1;
              }
              else {
                iVar12 = iVar12 + -2;
                uVar6 = uVar6 + param_4;
              }
            }
            uVar15 = FUN_41e2f064(uVar6 - uVar13,param_4 >> 0x10);
            uVar6 = (uint)uVar15;
            uVar13 = uVar9 & 0xffff | (int)((ulonglong)uVar15 >> 0x20) << 0x10;
            uVar9 = (param_4 & 0xffff) * uVar6;
            if (uVar13 < uVar9) {
              bVar14 = CARRY4(param_4,uVar13);
              uVar13 = param_4 + uVar13;
              if (uVar13 < uVar9 && !bVar14) {
                uVar6 = uVar6 - 2;
                uVar13 = uVar13 + param_4;
              }
              else {
                uVar6 = uVar6 - 1;
              }
            }
            uVar13 = uVar13 - uVar9;
            *puVar7 = uVar6 | iVar12 << 0x10;
            bVar14 = param_2 != puVar5;
            puVar5 = puVar5 + -1;
            puVar7 = puVar7 + -1;
          } while (bVar14);
        }
      }
      else {
        param_4 = param_4 << iVar12;
        uVar6 = param_2[param_3 + 0x3fffffff];
        uVar13 = uVar6 >> (0x20U - iVar12 & 0xff);
        if (1 < param_3) {
          puVar5 = param_1 + param_3;
          param_2 = param_2 + param_3 + -1;
          uVar9 = uVar6;
          do {
            uVar15 = FUN_41e2f064(uVar13,param_4 >> 0x10);
            iVar8 = (int)uVar15;
            param_2 = param_2 + -1;
            uVar6 = *param_2;
            uVar2 = uVar9 << iVar12 | uVar6 >> (0x20U - iVar12 & 0xff);
            uVar13 = (param_4 & 0xffff) * iVar8;
            uVar9 = uVar2 >> 0x10 | (int)((ulonglong)uVar15 >> 0x20) << 0x10;
            if (uVar9 < uVar13) {
              bVar14 = CARRY4(param_4,uVar9);
              uVar9 = param_4 + uVar9;
              if (uVar13 <= uVar9 || bVar14) {
                iVar8 = iVar8 + -1;
              }
              else {
                iVar8 = iVar8 + -2;
                uVar9 = uVar9 + param_4;
              }
            }
            uVar15 = FUN_41e2f064(uVar9 - uVar13,param_4 >> 0x10);
            uVar9 = (uint)uVar15;
            uVar1 = (param_4 & 0xffff) * uVar9;
            uVar13 = uVar2 & 0xffff | (int)((ulonglong)uVar15 >> 0x20) << 0x10;
            if (uVar13 < uVar1) {
              bVar14 = CARRY4(param_4,uVar13);
              uVar13 = param_4 + uVar13;
              if (uVar13 < uVar1 && !bVar14) {
                uVar9 = uVar9 - 2;
                uVar13 = uVar13 + param_4;
              }
              else {
                uVar9 = uVar9 - 1;
              }
            }
            puVar5 = puVar5 + -1;
            *puVar5 = uVar9 | iVar8 << 0x10;
            uVar13 = uVar13 - uVar1;
            uVar9 = uVar6;
          } while (param_1 + 1 != puVar5);
        }
        uVar15 = FUN_41e2f064(uVar13,param_4 >> 0x10);
        iVar8 = (int)uVar15;
        uVar9 = (uVar6 << iVar12) >> 0x10 | (int)((ulonglong)uVar15 >> 0x20) << 0x10;
        uVar13 = (param_4 & 0xffff) * iVar8;
        if (uVar9 < uVar13) {
          bVar14 = CARRY4(param_4,uVar9);
          uVar9 = param_4 + uVar9;
          if (uVar9 < uVar13 && !bVar14) {
            iVar8 = iVar8 + -2;
            uVar9 = uVar9 + param_4;
          }
          else {
            iVar8 = iVar8 + -1;
          }
        }
        uVar15 = FUN_41e2f064(uVar9 - uVar13,param_4 >> 0x10);
        uVar13 = (uint)uVar15;
        uVar9 = (param_4 & 0xffff) * uVar13;
        uVar6 = uVar6 << iVar12 & 0xffff | (int)((ulonglong)uVar15 >> 0x20) << 0x10;
        if (uVar6 < uVar9) {
          bVar14 = CARRY4(param_4,uVar6);
          uVar6 = param_4 + uVar6;
          if (uVar6 < uVar9 && !bVar14) {
            uVar13 = uVar13 - 2;
            uVar6 = uVar6 + param_4;
          }
          else {
            uVar13 = uVar13 - 1;
          }
        }
        *param_1 = uVar13 | iVar8 << 0x10;
        uVar13 = uVar6 - uVar9 >> iVar12;
      }
    }
    else {
      iVar12 = LZCOUNT(param_4);
      if (iVar12 != 0) {
        param_4 = param_4 << iVar12;
        if ((param_4 & 0x7fffffff) == 0) {
          uVar13 = 0xffffffff;
        }
        else {
          uVar15 = FUN_41e2f064(-param_4,param_4 >> 0x10);
          iVar3 = (int)((ulonglong)uVar15 >> 0x20);
          iVar8 = (int)uVar15;
          uVar6 = iVar3 * 0x10000;
          uVar13 = iVar8 * (param_4 & 0xffff);
          if ((uint)(iVar3 * 0x10000) < uVar13) {
            bVar14 = CARRY4(param_4,uVar6);
            uVar6 = param_4 + uVar6;
            if (uVar6 < uVar13 && !bVar14) {
              iVar8 = iVar8 + -2;
              uVar6 = uVar6 + param_4;
            }
            else {
              iVar8 = iVar8 + -1;
            }
          }
          uVar15 = FUN_41e2f064(uVar6 - uVar13,param_4 >> 0x10);
          iVar3 = (int)((ulonglong)uVar15 >> 0x20);
          uVar13 = (uint)uVar15;
          uVar9 = uVar13 * (param_4 & 0xffff);
          uVar6 = iVar3 * 0x10000;
          if ((uint)(iVar3 * 0x10000) < uVar9) {
            if (param_4 + uVar6 < uVar9 && !CARRY4(param_4,uVar6)) {
              uVar13 = uVar13 - 2;
            }
            else {
              uVar13 = uVar13 - 1;
            }
          }
          uVar13 = uVar13 | iVar8 << 0x10;
        }
        uVar9 = param_2[param_3 + 0x3fffffff];
        uVar6 = uVar9 >> (0x20U - iVar12 & 0xff);
        if (1 < param_3) {
          puVar5 = param_1 + param_3;
          param_2 = param_2 + param_3 + -1;
          uVar2 = uVar9;
          do {
            param_2 = param_2 + -1;
            uVar9 = *param_2;
            uVar4 = uVar2 << iVar12 | uVar9 >> (0x20U - iVar12 & 0xff);
            uVar10 = (int)((ulonglong)uVar6 * (ulonglong)uVar13 >> 0x20) + uVar6;
            uVar1 = (uint)((ulonglong)uVar10 * (ulonglong)param_4);
            uVar11 = uVar4 - uVar1;
            uVar2 = uVar6 - (int)((ulonglong)uVar10 * (ulonglong)param_4 >> 0x20);
            uVar1 = (uint)(uVar4 < uVar1);
            uVar6 = uVar11;
            if (uVar2 != uVar1) {
              uVar6 = uVar11 - param_4;
              if (uVar2 - uVar1 == (uint)(uVar11 < param_4)) {
                uVar10 = uVar10 + 1;
              }
              else {
                uVar6 = uVar6 - param_4;
                uVar10 = uVar10 + 2;
              }
            }
            if (param_4 <= uVar6) {
              uVar10 = uVar10 + 1;
              uVar6 = uVar6 - param_4;
            }
            puVar5 = puVar5 + -1;
            *puVar5 = uVar10;
            uVar2 = uVar9;
          } while (param_1 + 1 != puVar5);
        }
        uVar1 = (int)((ulonglong)uVar6 * (ulonglong)uVar13 >> 0x20) + uVar6;
        uVar13 = (uint)((ulonglong)uVar1 * (ulonglong)param_4);
        uVar2 = (uVar9 << iVar12) - uVar13;
        uVar6 = uVar6 - (int)((ulonglong)uVar1 * (ulonglong)param_4 >> 0x20);
        uVar13 = (uint)(uVar9 << iVar12 < uVar13);
        if (uVar6 != uVar13) {
          bVar14 = uVar2 < param_4;
          uVar2 = uVar2 - param_4;
          if (uVar6 - uVar13 == (uint)bVar14) {
            uVar1 = uVar1 + 1;
          }
          else {
            uVar1 = uVar1 + 2;
            uVar2 = uVar2 - param_4;
          }
        }
        if (param_4 <= uVar2) {
          uVar2 = uVar2 - param_4;
          uVar1 = uVar1 + 1;
        }
        *param_1 = uVar1;
        return uVar2 >> iVar12;
      }
      if ((param_4 & 0x7fffffff) == 0) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar15 = FUN_41e2f064(-param_4,param_4 >> 0x10);
        iVar8 = (int)((ulonglong)uVar15 >> 0x20);
        iVar12 = (int)uVar15;
        uVar6 = iVar8 * 0x10000;
        uVar13 = iVar12 * (param_4 & 0xffff);
        if ((uint)(iVar8 * 0x10000) < uVar13) {
          bVar14 = CARRY4(param_4,uVar6);
          uVar6 = param_4 + uVar6;
          if (uVar6 < uVar13 && !bVar14) {
            iVar12 = iVar12 + -2;
            uVar6 = uVar6 + param_4;
          }
          else {
            iVar12 = iVar12 + -1;
          }
        }
        uVar15 = FUN_41e2f064(uVar6 - uVar13,param_4 >> 0x10);
        iVar8 = (int)((ulonglong)uVar15 >> 0x20);
        uVar6 = (uint)uVar15;
        uVar9 = uVar6 * (param_4 & 0xffff);
        uVar13 = iVar8 * 0x10000;
        if ((uint)(iVar8 * 0x10000) < uVar9) {
          if (param_4 + uVar13 < uVar9 && !CARRY4(param_4,uVar13)) {
            uVar6 = uVar6 - 2;
          }
          else {
            uVar6 = uVar6 - 1;
          }
        }
        uVar6 = uVar6 | iVar12 << 0x10;
      }
      iVar12 = param_3 + -1;
      uVar13 = param_2[iVar12];
      if (uVar13 < param_4) {
        param_1[iVar12] = 0;
        iVar12 = param_3 + -2;
      }
      else {
        uVar13 = 0;
      }
      if (-1 < iVar12) {
        puVar5 = param_2 + iVar12;
        puVar7 = param_1 + iVar12;
        do {
          uVar1 = uVar13 + (int)((ulonglong)uVar13 * (ulonglong)uVar6 >> 0x20);
          uVar2 = (uint)((ulonglong)uVar1 * (ulonglong)param_4);
          uVar10 = *puVar5 - uVar2;
          uVar9 = uVar13 - (int)((ulonglong)uVar1 * (ulonglong)param_4 >> 0x20);
          uVar2 = (uint)(*puVar5 < uVar2);
          uVar13 = uVar10;
          if (uVar9 != uVar2) {
            uVar13 = uVar10 - param_4;
            if (uVar9 - uVar2 == (uint)(uVar10 < param_4)) {
              uVar1 = uVar1 + 1;
            }
            else {
              uVar13 = uVar13 - param_4;
              uVar1 = uVar1 + 2;
            }
          }
          if (param_4 <= uVar13) {
            uVar1 = uVar1 + 1;
            uVar13 = uVar13 - param_4;
          }
          bVar14 = param_2 != puVar5;
          *puVar7 = uVar1;
          puVar5 = puVar5 + -1;
          puVar7 = puVar7 + -1;
        } while (bVar14);
      }
    }
  }
  return uVar13;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_41e2f064、uVar11 << iVar8 | uVar7 >>、CARRY4，操作全局量 LAB_41da2418，根据条件分支处理，包含循环遍历。
// 名称：FUN_41da20b4
// 地址：0x41da20b4
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_41da20b4(uint *param_1,int param_2,uint param_3)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  int local_2c;

  if (param_2 == 0) {
    uVar12 = 0;
  }
  else if (param_2 * 0x58 < 0x65) {
    iVar8 = LZCOUNT(param_3);
    if (iVar8 != 0) {
      param_3 = param_3 << iVar8;
      uVar7 = param_1[param_2 + 0x3fffffff];
      uVar12 = uVar7 >> (0x20U - iVar8 & 0xff);
      if (1 < param_2) {
        puVar6 = param_1 + param_2 + -1;
        uVar11 = uVar7;
        do {
          while( true ) {
            uVar14 = FUN_41e2f064(uVar12,param_3 >> 0x10);
            puVar6 = puVar6 + -1;
            uVar7 = *puVar6;
            uVar3 = uVar11 << iVar8 | uVar7 >> (0x20U - iVar8 & 0xff);
            uVar12 = (param_3 & 0xffff) * (int)uVar14;
            uVar11 = uVar3 >> 0x10 | (int)((ulonglong)uVar14 >> 0x20) << 0x10;
            if ((uVar11 < uVar12) &&
               (bVar13 = CARRY4(param_3,uVar11), uVar11 = param_3 + uVar11,
               uVar11 < uVar12 && !bVar13)) {
              uVar11 = uVar11 + param_3;
            }
            uVar14 = FUN_41e2f064(uVar11 - uVar12,param_3 >> 0x10);
            uVar2 = (param_3 & 0xffff) * (int)uVar14;
            uVar12 = uVar3 & 0xffff | (int)((ulonglong)uVar14 >> 0x20) << 0x10;
            uVar11 = uVar7;
            if ((uVar12 < uVar2) &&
               (bVar13 = CARRY4(param_3,uVar12), uVar12 = param_3 + uVar12,
               uVar12 < uVar2 && !bVar13)) break;
            uVar12 = uVar12 - uVar2;
            if (param_1 == puVar6) goto LAB_41da2418;
          }
          uVar12 = (uVar12 + param_3) - uVar2;
        } while (param_1 != puVar6);
      }
LAB_41da2418:
      uVar14 = FUN_41e2f064(uVar12,param_3 >> 0x10);
      uVar12 = (param_3 & 0xffff) * (int)uVar14;
      uVar11 = (uVar7 << iVar8) >> 0x10 | (int)((ulonglong)uVar14 >> 0x20) << 0x10;
      if ((uVar11 < uVar12) &&
         (bVar13 = CARRY4(param_3,uVar11), uVar11 = param_3 + uVar11, uVar11 < uVar12 && !bVar13)) {
        uVar11 = uVar11 + param_3;
      }
      uVar14 = FUN_41e2f064(uVar11 - uVar12,param_3 >> 0x10);
      uVar11 = (param_3 & 0xffff) * (int)uVar14;
      uVar12 = uVar7 << iVar8 & 0xffff | (int)((ulonglong)uVar14 >> 0x20) << 0x10;
      if ((uVar12 < uVar11) &&
         (bVar13 = CARRY4(param_3,uVar12), uVar12 = param_3 + uVar12, uVar12 < uVar11 && !bVar13)) {
        uVar12 = uVar12 + param_3;
      }
      return uVar12 - uVar11 >> iVar8;
    }
    iVar8 = param_2 + -1;
    uVar12 = param_1[iVar8];
    if (uVar12 < param_3) {
      iVar8 = param_2 + -2;
    }
    else {
      uVar12 = 0;
    }
    if (-1 < iVar8) {
      puVar6 = param_1 + iVar8;
      do {
        uVar14 = FUN_41e2f064(uVar12,param_3 >> 0x10);
        uVar11 = *puVar6;
        uVar12 = (param_3 & 0xffff) * (int)uVar14;
        uVar7 = uVar11 >> 0x10 | (int)((ulonglong)uVar14 >> 0x20) << 0x10;
        if ((uVar7 < uVar12) &&
           (bVar13 = CARRY4(param_3,uVar7), uVar7 = param_3 + uVar7, uVar7 < uVar12 && !bVar13)) {
          uVar7 = uVar7 + param_3;
        }
        uVar14 = FUN_41e2f064(uVar7 - uVar12,param_3 >> 0x10);
        uVar7 = (param_3 & 0xffff) * (int)uVar14;
        uVar12 = uVar11 & 0xffff | (int)((ulonglong)uVar14 >> 0x20) << 0x10;
        if ((uVar12 < uVar7) &&
           (bVar13 = CARRY4(param_3,uVar12), uVar12 = param_3 + uVar12, uVar12 < uVar7 && !bVar13))
        {
          uVar12 = uVar12 + param_3;
        }
        bVar13 = param_1 != puVar6;
        uVar12 = uVar12 - uVar7;
        puVar6 = puVar6 + -1;
      } while (bVar13);
    }
  }
  else {
    iVar8 = LZCOUNT(param_3);
    if (iVar8 != 0) {
      param_3 = param_3 << iVar8;
      if ((param_3 & 0x7fffffff) == 0) {
        uVar12 = 0xffffffff;
      }
      else {
        uVar14 = FUN_41e2f064(-param_3,param_3 >> 0x10);
        iVar4 = (int)((ulonglong)uVar14 >> 0x20);
        iVar9 = (int)uVar14;
        uVar7 = iVar4 * 0x10000;
        uVar12 = iVar9 * (param_3 & 0xffff);
        if ((uint)(iVar4 * 0x10000) < uVar12) {
          bVar13 = CARRY4(param_3,uVar7);
          uVar7 = param_3 + uVar7;
          if (uVar7 < uVar12 && !bVar13) {
            iVar9 = iVar9 + -2;
            uVar7 = uVar7 + param_3;
          }
          else {
            iVar9 = iVar9 + -1;
          }
        }
        uVar14 = FUN_41e2f064(uVar7 - uVar12,param_3 >> 0x10);
        iVar4 = (int)((ulonglong)uVar14 >> 0x20);
        uVar12 = (uint)uVar14;
        uVar11 = uVar12 * (param_3 & 0xffff);
        uVar7 = iVar4 * 0x10000;
        if ((uint)(iVar4 * 0x10000) < uVar11) {
          if (param_3 + uVar7 < uVar11 && !CARRY4(param_3,uVar7)) {
            uVar12 = uVar12 - 2;
          }
          else {
            uVar12 = uVar12 - 1;
          }
        }
        uVar12 = uVar12 | iVar9 << 0x10;
      }
      uVar11 = param_1[param_2 + 0x3fffffff];
      uVar7 = uVar11 >> (0x20U - iVar8 & 0xff);
      if (1 < param_2) {
        puVar6 = param_1 + param_2 + -1;
        do {
          local_2c = (int)((ulonglong)uVar7 * (ulonglong)uVar12 >> 0x20);
          uVar5 = uVar11 << iVar8;
          puVar6 = puVar6 + -1;
          uVar11 = *puVar6;
          uVar5 = uVar5 | uVar11 >> (0x20U - iVar8 & 0xff);
          lVar1 = (ulonglong)(local_2c + uVar7) * (ulonglong)param_3;
          uVar2 = (uint)lVar1;
          uVar10 = uVar5 - uVar2;
          uVar3 = uVar7 - (int)((ulonglong)lVar1 >> 0x20);
          uVar2 = (uint)(uVar5 < uVar2);
          uVar7 = uVar10;
          if ((uVar3 != uVar2) &&
             (uVar7 = uVar10 - param_3, uVar3 - uVar2 != (uint)(uVar10 < param_3))) {
            uVar7 = uVar7 - param_3;
          }
          if (param_3 <= uVar7) {
            uVar7 = uVar7 - param_3;
          }
        } while (param_1 != puVar6);
      }
      lVar1 = (ulonglong)((int)((ulonglong)uVar7 * (ulonglong)uVar12 >> 0x20) + uVar7) *
              (ulonglong)param_3;
      uVar12 = (uint)lVar1;
      uVar3 = (uVar11 << iVar8) - uVar12;
      uVar7 = uVar7 - (int)((ulonglong)lVar1 >> 0x20);
      uVar12 = (uint)(uVar11 << iVar8 < uVar12);
      if ((uVar7 != uVar12) &&
         (bVar13 = uVar3 < param_3, uVar3 = uVar3 - param_3, uVar7 - uVar12 != (uint)bVar13)) {
        uVar3 = uVar3 - param_3;
      }
      if (param_3 <= uVar3) {
        uVar3 = uVar3 - param_3;
      }
      return uVar3 >> iVar8;
    }
    if ((param_3 & 0x7fffffff) == 0) {
      uVar7 = 0xffffffff;
    }
    else {
      uVar14 = FUN_41e2f064(-param_3,param_3 >> 0x10);
      iVar9 = (int)((ulonglong)uVar14 >> 0x20);
      iVar8 = (int)uVar14;
      uVar7 = iVar9 * 0x10000;
      uVar12 = iVar8 * (param_3 & 0xffff);
      if ((uint)(iVar9 * 0x10000) < uVar12) {
        bVar13 = CARRY4(param_3,uVar7);
        uVar7 = param_3 + uVar7;
        if (uVar7 < uVar12 && !bVar13) {
          iVar8 = iVar8 + -2;
          uVar7 = uVar7 + param_3;
        }
        else {
          iVar8 = iVar8 + -1;
        }
      }
      uVar14 = FUN_41e2f064(uVar7 - uVar12,param_3 >> 0x10);
      iVar9 = (int)((ulonglong)uVar14 >> 0x20);
      uVar7 = (uint)uVar14;
      uVar11 = uVar7 * (param_3 & 0xffff);
      uVar12 = iVar9 * 0x10000;
      if ((uint)(iVar9 * 0x10000) < uVar11) {
        if (param_3 + uVar12 < uVar11 && !CARRY4(param_3,uVar12)) {
          uVar7 = uVar7 - 2;
        }
        else {
          uVar7 = uVar7 - 1;
        }
      }
      uVar7 = uVar7 | iVar8 << 0x10;
    }
    iVar8 = param_2 + -1;
    uVar12 = param_1[iVar8];
    if (uVar12 < param_3) {
      iVar8 = param_2 + -2;
    }
    else {
      uVar12 = 0;
    }
    if (-1 < iVar8) {
      puVar6 = param_1 + iVar8;
      do {
        lVar1 = (ulonglong)(uVar12 + (int)((ulonglong)uVar12 * (ulonglong)uVar7 >> 0x20)) *
                (ulonglong)param_3;
        uVar3 = (uint)lVar1;
        uVar2 = *puVar6 - uVar3;
        uVar11 = uVar12 - (int)((ulonglong)lVar1 >> 0x20);
        uVar3 = (uint)(*puVar6 < uVar3);
        uVar12 = uVar2;
        if ((uVar11 != uVar3) &&
           (uVar12 = uVar2 - param_3, uVar11 - uVar3 != (uint)(uVar2 < param_3))) {
          uVar12 = uVar12 - param_3;
        }
        if (param_3 <= uVar12) {
          uVar12 = uVar12 - param_3;
        }
        bVar13 = param_1 != puVar6;
        puVar6 = puVar6 + -1;
      } while (bVar13);
      return uVar12;
    }
  }
  return uVar12;
}

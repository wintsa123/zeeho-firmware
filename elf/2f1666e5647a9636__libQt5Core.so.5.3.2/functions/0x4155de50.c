// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4155d9ac、FUN_4155fb94、FUN_4155fbaa、FUN_4155d2a8、FUN_414f54c0，操作全局量 LAB_4155e0b8、LAB_4155e1c0，根据条件分支处理，包含循环遍历。
// 名称：FUN_4155de50
// 地址：0x4155de50
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4155de50(int param_1,uint *param_2)

{
  ulonglong uVar1;
  ushort uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  QLocale *this;
  bool bVar11;
  ushort local_34 [2];
  ushort local_30 [2];
  ushort local_2c [4];

  FUN_4155d9ac(param_1,0,0,0,1);
  FUN_4155fb94(param_1);
  iVar6 = *(int *)(param_1 + 0x7c);
  if (iVar6 == 0) {
    local_30[0] = 0;
    iVar6 = FUN_4155fbaa(param_1,local_30);
    if (iVar6 == 0) {
      return 2;
    }
    if (local_30[0] == 0x30) {
      local_2c[0] = 0;
      iVar6 = FUN_4155fbaa(param_1,local_2c);
      if (iVar6 == 0) {
        param_2[0] = 0;
        param_2[1] = 0;
        return 0;
      }
      local_2c[0] = FUN_4155d2a8(local_2c[0]);
      if (local_2c[0] == 0x78) {
        iVar6 = 0x10;
      }
      else if (local_2c[0] == 0x62) {
        iVar6 = 2;
      }
      else {
        iVar6 = FUN_414f54c0();
        if (((iVar6 == 0) || (iVar6 = QChar::digitValue((uint)local_2c[0]), iVar6 < 0)) ||
           (iVar6 = QChar::digitValue((uint)local_2c[0]), 7 < iVar6)) {
          iVar6 = 10;
        }
        else {
          iVar6 = 8;
        }
      }
      FUN_4155fabc(param_1,local_2c[0]);
    }
    else {
      uVar2 = QLocale::negativeSign((QLocale *)(param_1 + 0x98));
      if (((uVar2 != local_30[0]) &&
          (uVar2 = QLocale::positiveSign((QLocale *)(param_1 + 0x98)), uVar2 != local_30[0])) &&
         (iVar6 = FUN_414f54c0(), iVar6 == 0)) {
        FUN_4155fabc(param_1,local_30[0]);
        return 2;
      }
      iVar6 = 10;
    }
    FUN_4155fabc(param_1,local_30[0]);
  }
  if (iVar6 == 10) {
    local_34[0] = 0;
    iVar6 = FUN_4155fbaa(param_1,local_34);
    if (iVar6 == 0) {
      return 1;
    }
    this = (QLocale *)(param_1 + 0x98);
    uVar2 = QLocale::negativeSign(this);
    if ((local_34[0] == uVar2) || (uVar2 = QLocale::positiveSign(this), uVar2 == local_34[0])) {
      iVar6 = 0;
      uVar7 = 0;
      uVar9 = 0;
    }
    else {
      iVar6 = FUN_414f54c0();
      if (iVar6 == 0) goto LAB_4155e0b8;
      iVar6 = 1;
      uVar7 = QChar::digitValue((uint)local_34[0]);
      uVar9 = (int)uVar7 >> 0x1f;
    }
    local_30[0] = 0;
    do {
      while( true ) {
        iVar10 = FUN_4155fbaa(param_1,local_30);
        if (iVar10 == 0) goto LAB_4155e1c0;
        iVar10 = FUN_414f54c0(local_30[0]);
        if (iVar10 == 0) break;
        uVar1 = (ulonglong)uVar7;
        uVar5 = (uint)(uVar1 * 10);
        iVar6 = iVar6 + 1;
        uVar4 = QChar::digitValue((uint)local_30[0]);
        uVar7 = uVar5 + uVar4;
        uVar9 = uVar9 * 10 + (int)(uVar1 * 10 >> 0x20) +
                ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar5,uVar4);
      }
      FUN_4155fa50((QLocale *)local_2c);
      iVar10 = QLocale::operator!=(this,(QLocale *)local_2c);
      bVar11 = false;
      if (iVar10 != 0) {
        uVar2 = QLocale::groupSeparator(this);
        bVar11 = local_30[0] == uVar2;
      }
      QLocale::~QLocale((QLocale *)local_2c);
    } while (bVar11);
    FUN_4155fabc(param_1,local_30[0]);
LAB_4155e1c0:
    if (iVar6 != 0) {
      uVar2 = QLocale::negativeSign(this);
      if ((local_34[0] == uVar2) && ((int)(uint)(uVar7 == 0) <= (int)uVar9)) {
        bVar11 = uVar7 != 0;
        uVar7 = -uVar7;
        uVar9 = -uVar9 - (uint)bVar11;
      }
LAB_4155e1e4:
      if (param_2 != (uint *)0x0) {
        *param_2 = uVar7;
        param_2[1] = uVar9;
      }
      return 0;
    }
  }
  else {
    if (10 < iVar6) {
      if (iVar6 != 0x10) {
        return 2;
      }
      iVar10 = 0;
      local_34[0] = 0;
      local_30[0] = 0;
      local_2c[0] = 0;
      iVar6 = FUN_4155fbaa(param_1,local_34);
      if (iVar6 == 0) {
        return 2;
      }
      if (local_34[0] != 0x30) {
        return 2;
      }
      iVar6 = FUN_4155fbaa(param_1,local_30);
      if (iVar6 == 0) {
        return 2;
      }
      sVar3 = FUN_4155d2a8(local_30[0]);
      if (sVar3 != 0x78) {
        return 2;
      }
      uVar7 = 0;
      uVar9 = 0;
      while (iVar6 = FUN_4155fbaa(param_1,local_2c), iVar6 != 0) {
        uVar2 = FUN_4155d2a8(local_2c[0]);
        uVar5 = (uint)uVar2;
        uVar4 = uVar5 - 0x30;
        if (uVar4 < 10) {
          uVar5 = uVar7 >> 0x1c;
          uVar8 = uVar7 * 0x10;
          uVar7 = uVar8 + uVar4;
          uVar9 = (uVar9 << 4 | uVar5) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar8,uVar4);
        }
        else {
          if (5 < uVar5 - 0x61) {
            FUN_4155fabc(param_1,local_2c[0]);
            break;
          }
          uVar5 = uVar5 - 0x57;
          uVar4 = uVar7 >> 0x1c;
          uVar8 = uVar7 * 0x10;
          uVar7 = uVar8 + uVar5;
          uVar9 = (uVar9 << 4 | uVar4) + ((int)uVar5 >> 0x1f) + (uint)CARRY4(uVar8,uVar5);
        }
        iVar10 = iVar10 + 1;
      }
      if (iVar10 == 0) {
        return 1;
      }
      goto LAB_4155e1e4;
    }
    if (iVar6 == 2) {
      iVar10 = 0;
      local_34[0] = 0;
      local_30[0] = 0;
      local_2c[0] = 0;
      iVar6 = FUN_4155fbaa(param_1,local_34);
      if (iVar6 == 0) {
        return 2;
      }
      if (local_34[0] != 0x30) {
        return 2;
      }
      iVar6 = FUN_4155fbaa(param_1,local_30);
      if (iVar6 == 0) {
        return 2;
      }
      sVar3 = FUN_4155d2a8(local_30[0]);
      if (sVar3 != 0x62) {
        return 2;
      }
      uVar7 = 0;
      uVar9 = 0;
      while (iVar6 = FUN_4155fbaa(param_1,local_2c), iVar6 != 0) {
        uVar2 = FUN_4155d2a8(local_2c[0]);
        uVar4 = uVar2 - 0x30;
        if (1 < uVar4) {
          FUN_4155fabc(param_1,local_2c[0]);
          break;
        }
        bVar11 = CARRY4(uVar7,uVar7);
        uVar5 = uVar7 * 2;
        iVar10 = iVar10 + 1;
        uVar7 = uVar5 + uVar4;
        uVar9 = uVar9 * 2 + (uint)bVar11 + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar5,uVar4);
      }
      if (iVar10 != 0) goto LAB_4155e1e4;
      FUN_4155fabc(param_1,local_30[0]);
LAB_4155e0b8:
      uVar2 = local_34[0];
    }
    else {
      if (iVar6 != 8) {
        return 2;
      }
      iVar10 = 0;
      local_30[0] = 0;
      local_2c[0] = 0;
      iVar6 = FUN_4155fbaa(param_1,local_30);
      if (iVar6 == 0) {
        return 2;
      }
      if (local_30[0] != 0x30) {
        return 2;
      }
      uVar7 = 0;
      uVar9 = 0;
      while (iVar6 = FUN_4155fbaa(param_1,local_2c), iVar6 != 0) {
        uVar2 = FUN_4155d2a8(local_2c[0]);
        uVar4 = uVar2 - 0x30;
        if (7 < uVar4) {
          FUN_4155fabc(param_1,local_2c[0]);
          break;
        }
        iVar10 = iVar10 + 1;
        uVar5 = uVar7 >> 0x1d;
        uVar8 = uVar7 * 8;
        uVar7 = uVar8 + uVar4;
        uVar9 = (uVar9 << 3 | uVar5) + ((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar8,uVar4);
      }
      if (iVar10 != 0) goto LAB_4155e1e4;
      uVar2 = local_30[0];
    }
    FUN_4155fabc(param_1,uVar2);
  }
  return 1;
}

// 功能：实现 waitForReadyRead：查询、读取或获取所需数据；调用 QProcess::waitForReadyRead、QElapsedTimer::start、FUN_41578394、FUN_4155c8c2、QElapsedTimer::elapsed，操作全局量 LAB_41578a44、LAB_41578a68，根据条件分支处理，包含循环遍历。
// 名称：waitForReadyRead
// 地址：0x4155a924
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::waitForReadyRead(int) */

undefined4 __thiscall QProcess::waitForReadyRead(QProcess *this,int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  QIODevice *this_00;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint local_140;
  QString aQStack_13c [4];
  QElapsedTimer aQStack_138 [16];
  uint auStack_128 [32];
  uint auStack_a8 [33];

  iVar2 = *(int *)(this + 4);
  if (*(int *)(iVar2 + 0x90) != 0) {
    if (*(int *)(iVar2 + 0x80) == 0) {
      bVar1 = *(byte *)(iVar2 + 0x104);
    }
    else {
      if (*(int *)(iVar2 + 0x80) != 1) goto LAB_41578a44;
      bVar1 = *(byte *)(iVar2 + 0x134);
    }
    if (-1 < (int)((uint)bVar1 << 0x1d)) {
LAB_41578a44:
      this_00 = *(QIODevice **)(iVar2 + 4);
      QElapsedTimer::start(aQStack_138);
LAB_41578a68:
      do {
        iVar6 = 0;
        puVar4 = auStack_128;
        do {
          iVar6 = iVar6 + 1;
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        } while (iVar6 != 0x20);
        iVar6 = 0;
        puVar4 = auStack_a8;
        do {
          iVar6 = iVar6 + 1;
          *puVar4 = 0;
          puVar4 = puVar4 + 1;
        } while (iVar6 != 0x20);
        local_140 = *(uint *)(iVar2 + 0x14c);
        uVar5 = local_140;
        if ((int)local_140 < 0) {
          uVar5 = local_140 + 0x1f;
        }
        uVar7 = local_140 & 0x1f;
        if (-1 < (int)-local_140) {
          uVar7 = -(-local_140 & 0x1f);
        }
        auStack_128[(int)uVar5 >> 5] = 1 << (uVar7 & 0xff) | auStack_128[(int)uVar5 >> 5];
        if (*(int *)(iVar2 + 0x90) == 1) {
          FUN_41578394(&local_140,*(undefined4 *)(iVar2 + 0x144),auStack_128);
        }
        if (*(int *)(iVar2 + 0xfc) != -1) {
          FUN_41578394(&local_140,*(int *)(iVar2 + 0xfc),auStack_128);
        }
        if (*(int *)(iVar2 + 300) != -1) {
          FUN_41578394(&local_140,*(int *)(iVar2 + 300),auStack_128);
        }
        iVar6 = FUN_4155c8c2(iVar2 + 0xb4);
        if ((iVar6 == 0) && (*(int *)(iVar2 + 0xd0) != -1)) {
          FUN_41578394(&local_140,*(int *)(iVar2 + 0xd0),auStack_a8);
        }
        iVar6 = QElapsedTimer::elapsed(aQStack_138);
        if (param_1 == -1) {
          uVar5 = 0xffffffff;
        }
        else {
          uVar5 = param_1 - iVar6 & ~(param_1 - iVar6 >> 0x1f);
        }
        iVar6 = FUN_415b87aa(local_140 + 1,auStack_128,auStack_a8,uVar5);
        if (iVar6 < 0) {
          return 0;
        }
        if (iVar6 == 0) {
          *(undefined4 *)(iVar2 + 0x8c) = 2;
          QMetaObject::tr((char *)aQStack_13c,(char *)&staticMetaObject,0x41684d0d);
          QIODevice::setErrorString(this_00,aQStack_13c);
          FUN_414d7bdc(aQStack_13c);
          return 0;
        }
        uVar5 = *(uint *)(iVar2 + 0x144);
        if (uVar5 != 0xffffffff) {
          uVar7 = uVar5;
          if ((int)uVar5 < 0) {
            uVar7 = uVar5 + 0x1f;
          }
          uVar8 = uVar5 & 0x1f;
          if (-1 < (int)-uVar5) {
            uVar8 = -(-uVar5 & 0x1f);
          }
          if (((1 << (uVar8 & 0xff) & auStack_128[(int)uVar7 >> 5]) != 0) &&
             (iVar6 = FUN_4155acee(iVar2), iVar6 == 0)) {
            return 0;
          }
        }
        uVar5 = *(uint *)(iVar2 + 0xfc);
        if (uVar5 == 0xffffffff) {
LAB_41578b72:
          iVar6 = 0;
        }
        else {
          uVar7 = uVar5;
          if ((int)uVar5 < 0) {
            uVar7 = uVar5 + 0x1f;
          }
          uVar8 = uVar5 & 0x1f;
          if (-1 < (int)-uVar5) {
            uVar8 = -(-uVar5 & 0x1f);
          }
          if (((1 << (uVar8 & 0xff) & auStack_128[(int)uVar7 >> 5]) == 0) ||
             (iVar6 = FUN_4155be20(iVar2), *(int *)(iVar2 + 0x80) != 0)) goto LAB_41578b72;
        }
        uVar5 = *(uint *)(iVar2 + 300);
        if (uVar5 != 0xffffffff) {
          uVar7 = uVar5;
          if ((int)uVar5 < 0) {
            uVar7 = uVar5 + 0x1f;
          }
          uVar8 = uVar5 & 0x1f;
          if (-1 < (int)-uVar5) {
            uVar8 = -(-uVar5 & 0x1f);
          }
          if ((((1 << (uVar8 & 0xff) & auStack_128[(int)uVar7 >> 5]) != 0) &&
              (iVar3 = FUN_4155be26(iVar2), *(int *)(iVar2 + 0x80) == 1)) && (iVar3 != 0)) {
            return 1;
          }
        }
        if (iVar6 != 0) {
          return 1;
        }
        uVar5 = *(uint *)(iVar2 + 0xd0);
        if (uVar5 != 0xffffffff) {
          uVar7 = uVar5;
          if ((int)uVar5 < 0) {
            uVar7 = uVar5 + 0x1f;
          }
          uVar8 = uVar5 & 0x1f;
          if (-1 < (int)-uVar5) {
            uVar8 = -(-uVar5 & 0x1f);
          }
          if ((1 << (uVar8 & 0xff) & auStack_a8[(int)uVar7 >> 5]) != 0) {
            FUN_4155bf08(iVar2);
          }
        }
        uVar5 = *(uint *)(iVar2 + 0x14c);
        if (uVar5 != 0xffffffff) {
          uVar7 = uVar5;
          if ((int)uVar5 < 0) {
            uVar7 = uVar5 + 0x1f;
          }
          uVar8 = uVar5 & 0x1f;
          if (-1 < (int)-uVar5) {
            uVar8 = -(-uVar5 & 0x1f);
          }
          if ((1 << (uVar8 & 0xff) & auStack_128[(int)uVar7 >> 5]) == 0) goto LAB_41578a68;
        }
        iVar6 = FUN_4155be2c(iVar2);
        if (iVar6 != 0) {
          return 0;
        }
      } while( true );
    }
  }
  return 0;
}

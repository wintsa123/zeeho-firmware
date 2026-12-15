// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QElapsedTimer::start、FUN_41578394、FUN_4155c8c2、QElapsedTimer::elapsed、FUN_415b87aa，操作全局量 LAB_41578f80，根据条件分支处理，包含循环遍历。
// 名称：FUN_41578f5c
// 地址：0x41578f5c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41578f5c(int param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  QIODevice *this;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int local_140;
  QString aQStack_13c [4];
  QElapsedTimer aQStack_138 [16];
  uint auStack_128 [32];
  uint auStack_a8 [33];

  this = *(QIODevice **)(param_1 + 4);
  QElapsedTimer::start(aQStack_138);
LAB_41578f80:
  do {
    local_140 = -1;
    iVar3 = 0;
    puVar1 = auStack_128;
    do {
      iVar3 = iVar3 + 1;
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    } while (iVar3 != 0x20);
    iVar3 = 0;
    puVar1 = auStack_a8;
    do {
      iVar3 = iVar3 + 1;
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    } while (iVar3 != 0x20);
    if (*(int *)(param_1 + 0x90) == 1) {
      FUN_41578394(&local_140,*(undefined4 *)(param_1 + 0x144),auStack_128);
    }
    if (*(int *)(param_1 + 0xfc) != -1) {
      FUN_41578394(&local_140,*(int *)(param_1 + 0xfc),auStack_128);
    }
    if (*(int *)(param_1 + 300) != -1) {
      FUN_41578394(&local_140,*(int *)(param_1 + 300),auStack_128);
    }
    if (*(int *)(param_1 + 0x90) == 2) {
      FUN_41578394(&local_140,*(undefined4 *)(param_1 + 0x14c),auStack_128);
    }
    iVar3 = FUN_4155c8c2(param_1 + 0xb4);
    if ((iVar3 == 0) && (*(int *)(param_1 + 0xd0) != -1)) {
      FUN_41578394(&local_140,*(int *)(param_1 + 0xd0),auStack_a8);
    }
    iVar3 = QElapsedTimer::elapsed(aQStack_138);
    if (param_2 == -1) {
      uVar4 = 0xffffffff;
    }
    else {
      uVar4 = param_2 - iVar3 & ~(param_2 - iVar3 >> 0x1f);
    }
    iVar3 = FUN_415b87aa(local_140 + 1,auStack_128,auStack_a8,uVar4);
    if (iVar3 < 0) {
      return 0;
    }
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x8c) = 2;
      QMetaObject::tr((char *)aQStack_13c,(char *)&QProcess::staticMetaObject,0x41684d0d);
      QIODevice::setErrorString(this,aQStack_13c);
      FUN_414d7bdc(aQStack_13c);
      return 0;
    }
    uVar4 = *(uint *)(param_1 + 0x144);
    if (uVar4 != 0xffffffff) {
      uVar2 = uVar4;
      if ((int)uVar4 < 0) {
        uVar2 = uVar4 + 0x1f;
      }
      uVar5 = uVar4 & 0x1f;
      if (-1 < (int)-uVar4) {
        uVar5 = -(-uVar4 & 0x1f);
      }
      if (((1 << (uVar5 & 0xff) & auStack_128[(int)uVar2 >> 5]) != 0) &&
         (iVar3 = FUN_4155acee(param_1), iVar3 == 0)) {
        return 0;
      }
    }
    uVar4 = *(uint *)(param_1 + 0xd0);
    if (uVar4 != 0xffffffff) {
      uVar2 = uVar4;
      if ((int)uVar4 < 0) {
        uVar2 = uVar4 + 0x1f;
      }
      uVar5 = uVar4 & 0x1f;
      if (-1 < (int)-uVar4) {
        uVar5 = -(-uVar4 & 0x1f);
      }
      if ((1 << (uVar5 & 0xff) & auStack_a8[(int)uVar2 >> 5]) != 0) {
        FUN_4155bf08(param_1);
      }
    }
    uVar4 = *(uint *)(param_1 + 0xfc);
    if (uVar4 != 0xffffffff) {
      uVar2 = uVar4;
      if ((int)uVar4 < 0) {
        uVar2 = uVar4 + 0x1f;
      }
      uVar5 = uVar4 & 0x1f;
      if (-1 < (int)-uVar4) {
        uVar5 = -(-uVar4 & 0x1f);
      }
      if ((1 << (uVar5 & 0xff) & auStack_128[(int)uVar2 >> 5]) != 0) {
        FUN_4155be20(param_1);
      }
    }
    uVar4 = *(uint *)(param_1 + 300);
    if (uVar4 != 0xffffffff) {
      uVar2 = uVar4;
      if ((int)uVar4 < 0) {
        uVar2 = uVar4 + 0x1f;
      }
      uVar5 = uVar4 & 0x1f;
      if (-1 < (int)-uVar4) {
        uVar5 = -(-uVar4 & 0x1f);
      }
      if ((1 << (uVar5 & 0xff) & auStack_128[(int)uVar2 >> 5]) != 0) {
        FUN_4155be26(param_1);
      }
    }
    uVar4 = *(uint *)(param_1 + 0x14c);
    if (uVar4 != 0xffffffff) {
      uVar2 = uVar4;
      if ((int)uVar4 < 0) {
        uVar2 = uVar4 + 0x1f;
      }
      uVar5 = uVar4 & 0x1f;
      if (-1 < (int)-uVar4) {
        uVar5 = -(-uVar4 & 0x1f);
      }
      if ((1 << (uVar5 & 0xff) & auStack_128[(int)uVar2 >> 5]) == 0) goto LAB_41578f80;
    }
    iVar3 = FUN_4155be2c(param_1);
    if (iVar3 != 0) {
      return iVar3;
    }
  } while( true );
}

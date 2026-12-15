// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00016114、QMetaType::typeName、strlen、QByteArray::reallocData、QByteArray::append，操作全局量 DAT_0002a2d4、LAB_0001639c_1，根据条件分支处理，返回处理结果。
// 名称：FUN_00016b94
// 地址：0x16b94
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00016b94(void)

{
  char cVar1;
  int iVar2;
  char *__s;
  size_t sVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *local_24 [2];

  iVar2 = DAT_0002a2d4;
  if (DAT_0002a2d4 == 0) {
    iVar2 = FUN_00016114();
    __s = (char *)QMetaType::typeName(iVar2);
    if (__s == (char *)0x0) {
      sVar3 = 0;
    }
    else {
      sVar3 = strlen(__s);
    }
    local_24[0] = &QArrayData::shared_null;
    if ((QArrayData::shared_null < 2) &&
       (sVar3 + 10 <= (QDBusPendingCallWatcher::QDBusPendingCallWatcher & 0x7fffffff))) {
      QDBusPendingCallWatcher::QDBusPendingCallWatcher =
           QDBusPendingCallWatcher::QDBusPendingCallWatcher | 0x80000000;
    }
    else {
      uVar5 = sVar3 + 9;
      if (sVar3 + 9 < _recalcMostLeftNode) {
        uVar5 = _recalcMostLeftNode;
      }
      uVar6 = 0;
      if (QArrayData::shared_null == 0) {
        uVar6 = 2;
      }
      QByteArray::reallocData(local_24,uVar5 + 1,uVar6 | 1);
    }
    cVar1 = QByteArray::append((char *)local_24,0x18473);
    pcVar4 = (char *)QByteArray::append(cVar1);
    QByteArray::append(pcVar4,(int)__s);
    cVar1 = (char)local_24;
    iVar2 = QByteArray::endsWith(cVar1);
    if (iVar2 != 0) {
      QByteArray::append(cVar1);
    }
    QByteArray::append(cVar1);
    iVar2 = QMetaType::registerNormalizedType
                      (local_24,FUN_000163a0 + 1,FUN_00016454 + 1,&LAB_0001639c_1,&LAB_00016430_1,4,
                       0x107,0);
    if (0 < iVar2) {
      FUN_00016b0c();
    }
    FUN_0001310c();
    DAT_0002a2d4 = iVar2;
    FUN_00015fb0(local_24);
  }
  return iVar2;
}

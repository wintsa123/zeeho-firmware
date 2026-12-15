// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaType::typeName、strlen、QByteArray::reallocData、QByteArray::append、QByteArray::endsWith，操作全局量 DAT_41a3a6d0、LAB_41951e04_1，根据条件分支处理，返回处理结果。
// 名称：FUN_41951f7c
// 地址：0x41951f7c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_41951f7c(void)

{
  char cVar1;
  char *__s;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *local_24 [2];

  iVar4 = DAT_41a3a6d0;
  if (DAT_41a3a6d0 == 0) {
    __s = (char *)QMetaType::typeName(2);
    if (__s == (char *)0x0) {
      sVar2 = 0;
    }
    else {
      sVar2 = strlen(__s);
    }
    local_24[0] = &QArrayData::shared_null;
    if ((QArrayData::shared_null < 2) && (sVar2 + 10 <= (QPolygonF::translated & 0x7fffffff))) {
      QPolygonF::translated = QPolygonF::translated | 0x80000000;
    }
    else {
      uVar5 = sVar2 + 9;
      if (sVar2 + 9 < _operator__) {
        uVar5 = _operator__;
      }
      uVar6 = 0;
      if (QArrayData::shared_null == 0) {
        uVar6 = 2;
      }
      QByteArray::reallocData(local_24,uVar5 + 1,uVar6 | 1);
    }
    cVar1 = QByteArray::append((char *)local_24,0x419b07fa);
    pcVar3 = (char *)QByteArray::append(cVar1);
    QByteArray::append(pcVar3,(int)__s);
    cVar1 = (char)local_24;
    iVar4 = QByteArray::endsWith(cVar1);
    if (iVar4 != 0) {
      QByteArray::append(cVar1);
    }
    QByteArray::append(cVar1);
    iVar4 = QMetaType::registerNormalizedType
                      (local_24,FUN_41951e08 + 1,FUN_41951ec0 + 1,&LAB_41951e04_1,FUN_41951e9c + 1,4
                       ,0x107,0);
    if (0 < iVar4) {
      FUN_41951ef4();
    }
    DataMemoryBarrier(0x1f);
    DAT_41a3a6d0 = iVar4;
    FUN_41873c34(local_24);
  }
  return iVar4;
}

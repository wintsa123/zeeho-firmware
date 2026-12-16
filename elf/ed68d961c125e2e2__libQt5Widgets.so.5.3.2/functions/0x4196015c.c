// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 DataMemoryBarrier、QMetaObject::className、strlen、QByteArray::reallocData、QByteArray::append，操作全局量 DAT_41a3a6e0、DAT_4195f57d，根据条件分支处理，返回处理结果。
// 名称：FUN_4196015c
// 地址：0x4196015c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_4196015c(void)

{
  char cVar1;
  char *__s;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *local_24;

  DataMemoryBarrier(0x1f);
  iVar3 = DAT_41a3a6e0;
  if (DAT_41a3a6e0 == 0) {
    __s = (char *)QMetaObject::className();
    local_24 = &QArrayData::shared_null;
    sVar2 = strlen(__s);
    if ((QArrayData::shared_null < 2) && (sVar2 + 2 <= (QPolygonF::translated & 0x7fffffff))) {
      QPolygonF::translated = QPolygonF::translated | 0x80000000;
    }
    else {
      uVar4 = sVar2 + 1;
      if (sVar2 + 1 < _operator__) {
        uVar4 = _operator__;
      }
      uVar5 = 0;
      if (QArrayData::shared_null == 0) {
        uVar5 = 2;
      }
      QByteArray::reallocData(&local_24,uVar4 + 1,uVar5 | 1);
    }
    cVar1 = QByteArray::append((char *)&local_24);
    QByteArray::append(cVar1);
    iVar3 = QMetaType::registerNormalizedType
                      (&local_24,&DAT_4195f57d,FUN_4195f55a + 1,&DAT_4195f523,&LAB_4195f524_1,4,
                       0x10c,&QGraphicsObject::staticMetaObject);
    DataMemoryBarrier(0x1f);
    DAT_41a3a6e0 = iVar3;
    FUN_41873c34(&local_24);
  }
  return iVar3;
}

// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 DataMemoryBarrier、QMetaObject::className、strlen、QByteArray::reallocData、QByteArray::append，操作全局量 DAT_41a3a4cc、DAT_4186e837，根据条件分支处理，返回处理结果。
// 名称：FUN_4186e8a0
// 地址：0x4186e8a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_4186e8a0(void)

{
  char cVar1;
  char *__s;
  size_t sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  QArrayData *local_24;

  DataMemoryBarrier(0x1f);
  iVar3 = DAT_41a3a4cc;
  if (DAT_41a3a4cc == 0) {
    __s = (char *)QMetaObject::className();
    local_24 = (QArrayData *)&QArrayData::shared_null;
    sVar2 = strlen(__s);
    if ((QArrayData::shared_null < 2) && (sVar2 + 2 <= (QPolygonF::translated & 0x7fffffff))) {
      QPolygonF::translated = QPolygonF::translated | 0x80000000;
    }
    else {
      uVar5 = sVar2 + 1;
      if (sVar2 + 1 < _operator__) {
        uVar5 = _operator__;
      }
      uVar6 = 0;
      if (QArrayData::shared_null == 0) {
        uVar6 = 2;
      }
      QByteArray::reallocData(&local_24,uVar5 + 1,uVar6 | 1);
    }
    cVar1 = QByteArray::append((char *)&local_24);
    QByteArray::append(cVar1);
    iVar3 = QMetaType::registerNormalizedType
                      (&local_24,&DAT_4186e837,FUN_4186e83e + 1,&DAT_4186e82d,&LAB_4186e82e_1,4,
                       0x10c,&QAction::staticMetaObject);
    DataMemoryBarrier(0x1f);
    DAT_41a3a4cc = iVar3;
    iVar4 = FUN_4186e0b6(local_24);
    if (iVar4 == 0) {
      QArrayData::deallocate(local_24,1,4);
    }
  }
  return iVar3;
}

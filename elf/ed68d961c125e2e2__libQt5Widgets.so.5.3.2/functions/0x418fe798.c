// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 DataMemoryBarrier、QMetaObject::className、strlen、QByteArray::reallocData、QByteArray::append，操作全局量 DAT_41a3a62c、DAT_418fe639，根据条件分支处理，返回处理结果。
// 名称：FUN_418fe798
// 地址：0x418fe798
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_418fe798(void)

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
  iVar3 = DAT_41a3a62c;
  if (DAT_41a3a62c == 0) {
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
                      (&local_24,&DAT_418fe639,&LAB_418fe67e_1,&DAT_418fe621,&LAB_418fe622_1,4,0x10c
                       ,&QTextDocument::staticMetaObject);
    DataMemoryBarrier(0x1f);
    DAT_41a3a62c = iVar3;
    iVar4 = FUN_4186e0b6(local_24);
    if (iVar4 == 0) {
      QArrayData::deallocate(local_24,1,4);
    }
  }
  return iVar3;
}

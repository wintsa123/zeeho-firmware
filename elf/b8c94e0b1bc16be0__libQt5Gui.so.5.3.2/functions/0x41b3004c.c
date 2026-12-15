// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 DataMemoryBarrier、QMetaObject::className、strlen、QByteArray::reallocData、QByteArray::append，操作全局量 DAT_41bfabe0、DAT_41b2fec1，根据条件分支处理，返回处理结果。
// 名称：FUN_41b3004c
// 地址：0x41b3004c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_41b3004c(void)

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
  iVar3 = DAT_41bfabe0;
  if (DAT_41bfabe0 == 0) {
    __s = (char *)QMetaObject::className();
    local_24 = (QArrayData *)&QArrayData::shared_null;
    sVar2 = strlen(__s);
    if ((QArrayData::shared_null < 2) && (sVar2 + 2 <= (QVariant::toSize & 0x7fffffff))) {
      QVariant::toSize = QVariant::toSize | 0x80000000;
    }
    else {
      uVar5 = sVar2 + 1;
      if (sVar2 + 1 < _sinf) {
        uVar5 = _sinf;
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
                      (&local_24,&DAT_41b2fec1,FUN_41b2fea6 + 1,&DAT_41b2fe9d,&LAB_41b2fe9e_1,4,
                       0x10c,&QTextDocument::staticMetaObject);
    DataMemoryBarrier(0x1f);
    DAT_41bfabe0 = iVar3;
    iVar4 = FUN_41ad6ab4(local_24);
    if (iVar4 == 0) {
      QArrayData::deallocate(local_24,1,4);
    }
  }
  return iVar3;
}

// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 block、DataMemoryBarrier、QMetaObject::className、strlen、QByteArray::reallocData，操作全局量 DAT_4178d7c0、DAT_415819ad，根据条件分支处理，返回处理结果。
// 名称：FUN_41581a5c
// 地址：0x41581a5c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41581ac2) */
/* WARNING: Removing unreachable block (ram,0x41581a9c) */
/* WARNING: Removing unreachable block (ram,0x41581aa8) */
/* WARNING: Removing unreachable block (ram,0x41581acc) */

int FUN_41581a5c(void)

{
  char *__s;
  size_t sVar1;
  QByteArray *this;
  int iVar2;
  undefined1 *local_24;

  DataMemoryBarrier(0x1f);
  iVar2 = DAT_4178d7c0;
  if (DAT_4178d7c0 == 0) {
    __s = (char *)QMetaObject::className((QMetaObject *)&QAbstractItemModel::staticMetaObject);
    local_24 = QArrayData::shared_null;
    sVar1 = strlen(__s);
    QByteArray::reallocData((QByteArray *)&local_24,sVar1 + 2,1);
                    /* WARNING: Read-only address (ram,0x415e0823) is written */
    this = (QByteArray *)QByteArray::append((QByteArray *)&local_24,__s);
    QByteArray::append(this,'*');
    iVar2 = QMetaType::registerNormalizedType
                      ((QByteArray *)&local_24,&DAT_415819ad,FUN_41581992 + 1,&DAT_41581989,
                       &LAB_4158198a_1,4,0x10c,&QAbstractItemModel::staticMetaObject);
    DataMemoryBarrier(0x1f);
    DAT_4178d7c0 = iVar2;
    FUN_414d7bbc((QByteArray *)&local_24);
  }
  return iVar2;
}

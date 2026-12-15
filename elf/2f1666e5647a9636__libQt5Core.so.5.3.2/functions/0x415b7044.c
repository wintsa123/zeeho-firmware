// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_415b1dfc、QMetaObject::normalizedType、QMetaType::registerNormalizedType、FUN_414d7bbc，使用字符串 "QtMetaTypePrivate::QSequentialIterableImpl"，并访问全局量 DAT_4178dd40，根据条件分支处理。
// 名称：FUN_415b7044
// 地址：0x415b7044
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415b7044(void)

{
  int iVar1;
  QMetaObject aQStack_1c [8];

  iVar1 = DAT_4178dd40;
  FUN_415b1dfc();
  if (iVar1 == 0) {
    QMetaObject::normalizedType(aQStack_1c,"QtMetaTypePrivate::QSequentialIterableImpl");
    iVar1 = QMetaType::registerNormalizedType
                      (aQStack_1c,&DAT_415b6e67,FUN_415b6ef4 + 1,&DAT_415b6df5,FUN_415b6ecc + 1,0x38
                       ,0x103,0);
    FUN_414d7bbc(aQStack_1c);
    FUN_415b1dfc();
    DAT_4178dd40 = iVar1;
  }
  return iVar1;
}

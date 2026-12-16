// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414fcefc、QMetaObject::normalizedType、QMetaType::registerNormalizedType、FUN_414d7bbc，使用字符串 "QList<Qt::DayOfWeek>"，并访问全局量 DAT_4178d50c，根据条件分支处理。
// 名称：FUN_41501f84
// 地址：0x41501f84
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41501f84(void)

{
  int iVar1;
  QMetaObject aQStack_1c [8];

  iVar1 = DAT_4178d50c;
  FUN_414fcefc();
  if (iVar1 == 0) {
    QMetaObject::normalizedType(aQStack_1c,"QList<Qt::DayOfWeek>");
    iVar1 = QMetaType::registerNormalizedType
                      (aQStack_1c,FUN_415020b6 + 1,FUN_41502604 + 1,&LAB_415020b2_1,FUN_415025e0 + 1
                       ,4,0x107,0);
    FUN_414d7bbc(aQStack_1c);
    FUN_414fcefc();
    DAT_4178d50c = iVar1;
  }
  return iVar1;
}

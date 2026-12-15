// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414fcefc、QMetaObject::normalizedType、QMetaType::registerNormalizedType、FUN_414d7bbc，使用字符串 "QStringRef"，并访问全局量 DAT_4178d510，根据条件分支处理。
// 名称：FUN_41501ef8
// 地址：0x41501ef8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41501ef8(void)

{
  int iVar1;
  QMetaObject aQStack_1c [8];

  iVar1 = DAT_4178d510;
  FUN_414fcefc();
  if (iVar1 == 0) {
    QMetaObject::normalizedType(aQStack_1c,"QStringRef");
    iVar1 = QMetaType::registerNormalizedType
                      (aQStack_1c,&DAT_41501b4b,FUN_41501b52 + 1,&DAT_41501b31,&LAB_41501b32_1,0xc,
                       0x104,0);
    FUN_414d7bbc(aQStack_1c);
    FUN_414fcefc();
    DAT_4178d510 = iVar1;
  }
  return iVar1;
}

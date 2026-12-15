// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00031704、QMetaObject::normalizedType、QMetaType::registerNormalizedType、FUN_00022f3c，操作全局量 DAT_00059114、LAB_000322e8_1，根据条件分支处理，返回处理结果。
// 名称：FUN_00032360
// 地址：0x32360
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00032360(void)

{
  int iVar1;
  char acStack_1c [8];

  iVar1 = DAT_00059114;
  FUN_00031704();
  if (iVar1 == 0) {
    QMetaObject::normalizedType(acStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (acStack_1c,FUN_000322ec + 1,FUN_00032302 + 1,&LAB_000322e8_1,FUN_00032326 + 1
                       ,4,0x107,0);
    FUN_00022f3c(acStack_1c);
    FUN_00031704();
    DAT_00059114 = iVar1;
  }
  return iVar1;
}

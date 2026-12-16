// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 DataMemoryBarrier、QMetaObject::normalizedType、QMetaType::registerNormalizedType、FUN_41873c34，操作全局量 DAT_41a3a748、DAT_4198c91d，根据条件分支处理，返回处理结果。
// 名称：FUN_4198c92c
// 地址：0x4198c92c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4198c92c(void)

{
  int iVar1;
  char acStack_1c [8];

  DataMemoryBarrier(0x1f);
  if (DAT_41a3a748 == 0) {
    QMetaObject::normalizedType(acStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (acStack_1c,&DAT_4198c91d,FUN_4198c8e8 + 1,&DAT_4198c8d5,&LAB_4198c8d6_1,4,
                       0x113,0);
    FUN_41873c34(acStack_1c);
    DataMemoryBarrier(0x1f);
    DAT_41a3a748 = iVar1;
  }
  return DAT_41a3a748;
}

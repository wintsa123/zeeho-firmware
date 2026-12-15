// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 DataMemoryBarrier、QMetaObject::normalizedType、QMetaType::registerNormalizedType、FUN_41873c34，操作全局量 DAT_41a3a6e4、DAT_4195f575，根据条件分支处理，返回处理结果。
// 名称：FUN_4195f7f0
// 地址：0x4195f7f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4195f7f0(void)

{
  int iVar1;
  char acStack_1c [8];

  DataMemoryBarrier(0x1f);
  if (DAT_41a3a6e4 == 0) {
    QMetaObject::normalizedType(acStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (acStack_1c,&DAT_4195f575,FUN_4195f540 + 1,&DAT_4195f4f9,&LAB_4195f4fa_1,4,
                       0x104,0);
    FUN_41873c34(acStack_1c);
    DataMemoryBarrier(0x1f);
    DAT_41a3a6e4 = iVar1;
  }
  return DAT_41a3a6e4;
}

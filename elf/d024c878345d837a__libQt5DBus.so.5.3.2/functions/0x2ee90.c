// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 DataMemoryBarrier、QMetaObject::normalizedType、QMetaType::registerNormalizedType、FUN_00022f3c，操作全局量 DAT_000590fc、LAB_0002d2e6_1，根据条件分支处理，返回处理结果。
// 名称：FUN_0002ee90
// 地址：0x2ee90
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0002ee90(void)

{
  int iVar1;
  char acStack_1c [8];

  DataMemoryBarrier(0x1f);
  if (DAT_000590fc == 0) {
    QMetaObject::normalizedType(acStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (acStack_1c,FUN_0002d2b8 + 1,&LAB_0002d2e6_1,&LAB_0002d2b4_1,FUN_0002d2ce + 1,
                       0x10,0x103,0);
    FUN_00022f3c(acStack_1c);
    DataMemoryBarrier(0x1f);
    DAT_000590fc = iVar1;
  }
  return DAT_000590fc;
}

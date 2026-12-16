// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 DataMemoryBarrier、QMetaObject::normalizedType、QMetaType::registerNormalizedType、FUN_00022f3c，操作全局量 DAT_0005912c、DAT_00035e47，根据条件分支处理，返回处理结果。
// 名称：FUN_00035f8c
// 地址：0x35f8c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_00035f8c(void)

{
  int iVar1;
  char acStack_1c [8];

  DataMemoryBarrier(0x1f);
  if (DAT_0005912c == 0) {
    QMetaObject::normalizedType(acStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (acStack_1c,&DAT_00035e47,FUN_00035ea0 + 1,&DAT_00035d3d,FUN_00035d3e + 1,0x40
                       ,0x103,0);
    FUN_00022f3c(acStack_1c);
    DataMemoryBarrier(0x1f);
    DAT_0005912c = iVar1;
  }
  return DAT_0005912c;
}

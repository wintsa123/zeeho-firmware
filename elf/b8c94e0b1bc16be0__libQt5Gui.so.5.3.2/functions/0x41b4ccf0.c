// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b469d0、QMetaObject::normalizedType、QMetaType::registerNormalizedType、FUN_41adc2cc，操作全局量 DAT_41bfabe8、DAT_41b4c981，根据条件分支处理，返回处理结果。
// 名称：FUN_41b4ccf0
// 地址：0x41b4ccf0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b4ccf0(void)

{
  int iVar1;
  char acStack_1c [8];

  iVar1 = DAT_41bfabe8;
  FUN_41b469d0();
  if (iVar1 == 0) {
    QMetaObject::normalizedType(acStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (acStack_1c,&DAT_41b4c981,FUN_41b4c958 + 1,&DAT_41b4c949,&LAB_41b4c94a_1,8,
                       0x103,0);
    FUN_41adc2cc(acStack_1c);
    FUN_41b469d0();
    DAT_41bfabe8 = iVar1;
  }
  return iVar1;
}

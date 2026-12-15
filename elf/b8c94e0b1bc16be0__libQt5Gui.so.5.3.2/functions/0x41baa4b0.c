// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41ba67de、QMetaObject::normalizedType、QMetaType::registerNormalizedType、FUN_41adc2cc，操作全局量 DAT_41bfae00、DAT_41baa149，根据条件分支处理，返回处理结果。
// 名称：FUN_41baa4b0
// 地址：0x41baa4b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41baa4b0(void)

{
  int iVar1;
  char acStack_1c [8];

  iVar1 = DAT_41bfae00;
  FUN_41ba67de();
  if (iVar1 == 0) {
    QMetaObject::normalizedType(acStack_1c);
    iVar1 = QMetaType::registerNormalizedType
                      (acStack_1c,&DAT_41baa149,FUN_41baa16a + 1,&DAT_41baa0f3,FUN_41baa0f4 + 1,0x10
                       ,0x103,0);
    FUN_41adc2cc(acStack_1c);
    FUN_41ba67de();
    DAT_41bfae00 = iVar1;
  }
  return iVar1;
}

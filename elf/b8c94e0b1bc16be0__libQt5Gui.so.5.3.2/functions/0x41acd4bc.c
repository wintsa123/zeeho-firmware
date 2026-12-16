// 功能：实现 _INIT_5：初始化、分配或创建对象并建立所需关联；调用 FUN_41baa4b0、QMetaType::registerStreamOperators、FUN_41baa530，操作全局量 LAB_41baa40e_1、LAB_41baa412_1。
// 名称：_INIT_5
// 地址：0x41acd4bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void _INIT_5(void)

{
  int iVar1;

  iVar1 = FUN_41baa4b0();
  QMetaType::registerStreamOperators
            (iVar1,(_func_void_QDataStream_ptr_void_ptr *)&LAB_41baa40e_1,
             (_func_void_QDataStream_ptr_void_ptr *)&LAB_41baa412_1);
  iVar1 = FUN_41baa530();
  QMetaType::registerStreamOperators
            (iVar1,(_func_void_QDataStream_ptr_void_ptr *)&DAT_41baa417,
             (_func_void_QDataStream_ptr_void_ptr *)&LAB_41baa41a_1);
  return;
}

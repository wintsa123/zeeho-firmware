// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariantAnimation::registerInterpolator，操作全局量 LAB_41bba452_1、LAB_41bba406_1。
// 名称：FUN_41bba2fc
// 地址：0x41bba2fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bba2fc(void)

{
  QVariantAnimation::registerInterpolator(FUN_41bba580 + 1,0x43);
  QVariantAnimation::registerInterpolator
            ((_func_QVariant_void_ptr_void_ptr_float *)&LAB_41bba452_1,0x52);
  QVariantAnimation::registerInterpolator
            ((_func_QVariant_void_ptr_void_ptr_float *)&LAB_41bba406_1,0x53);
  QVariantAnimation::registerInterpolator
            ((_func_QVariant_void_ptr_void_ptr_float *)&LAB_41bba3a6_1,0x54);
  QVariantAnimation::registerInterpolator(FUN_41bba368 + 1,0x55);
  return;
}

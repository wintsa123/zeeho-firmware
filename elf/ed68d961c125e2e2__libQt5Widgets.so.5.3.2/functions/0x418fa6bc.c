// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariantAnimation::~QVariantAnimation，操作全局量 PTR_metaObject_41a2b284，返回处理结果。
// 名称：FUN_418fa6bc
// 地址：0x418fa6bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QVariantAnimation * FUN_418fa6bc(QVariantAnimation *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41a2b284;
  QVariantAnimation::~QVariantAnimation(param_1);
  return param_1;
}

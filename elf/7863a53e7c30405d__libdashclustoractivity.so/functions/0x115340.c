// 功能：调用 operator_new 分配对象存储空间。
// 名称：constructorHelper<DialogConnect>
// 地址：0x115340
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget* ReflectFactory::constructorHelper<DialogConnect>(QWidget*) */

QWidget * ReflectFactory::constructorHelper<DialogConnect>(QWidget *param_1)

{
  DialogConnect *this;

  this = operator_new(0x9c);
  DialogConnect::DialogConnect(this,param_1);
  return (QWidget *)this;
}

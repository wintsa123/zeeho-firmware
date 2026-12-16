// 功能：调用 operator_new 分配对象存储空间。
// 名称：constructorHelper<MessageCenter>
// 地址：0x1155ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget* ReflectFactory::constructorHelper<MessageCenter>(QWidget*) */

QWidget * ReflectFactory::constructorHelper<MessageCenter>(QWidget *param_1)

{
  MessageCenter *this;

  this = operator_new(0xb0);
  MessageCenter::MessageCenter(this,param_1);
  return (QWidget *)this;
}

// 功能：调用 operator_new 分配对象存储空间。
// 名称：constructorHelper<RideSet>
// 地址：0x115418
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget* ReflectFactory::constructorHelper<RideSet>(QWidget*) */

QWidget * ReflectFactory::constructorHelper<RideSet>(QWidget *param_1)

{
  RideSet *this;

  this = operator_new(0xac);
  RideSet::RideSet(this,param_1);
  return (QWidget *)this;
}

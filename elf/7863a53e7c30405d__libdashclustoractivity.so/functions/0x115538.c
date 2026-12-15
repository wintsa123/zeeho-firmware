// 功能：调用 operator_new 分配对象存储空间。
// 名称：constructorHelper<TimeSet>
// 地址：0x115538
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget* ReflectFactory::constructorHelper<TimeSet>(QWidget*) */

QWidget * ReflectFactory::constructorHelper<TimeSet>(QWidget *param_1)

{
  TimeSet *this;

  this = operator_new(0xb0);
  TimeSet::TimeSet(this,param_1);
  return (QWidget *)this;
}

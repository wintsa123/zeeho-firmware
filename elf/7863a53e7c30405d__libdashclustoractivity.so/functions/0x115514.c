// 功能：调用 operator_new 分配对象存储空间。
// 名称：constructorHelper<UnitSet>
// 地址：0x115514
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget* ReflectFactory::constructorHelper<UnitSet>(QWidget*) */

QWidget * ReflectFactory::constructorHelper<UnitSet>(QWidget *param_1)

{
  UnitSet *this;

  this = operator_new(0xb0);
  UnitSet::UnitSet(this,param_1);
  return (QWidget *)this;
}

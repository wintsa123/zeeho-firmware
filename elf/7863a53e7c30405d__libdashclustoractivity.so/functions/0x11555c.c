// 功能：调用 operator_new 分配对象存储空间。
// 名称：constructorHelper<TimeSetting>
// 地址：0x11555c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget* ReflectFactory::constructorHelper<TimeSetting>(QWidget*) */

QWidget * ReflectFactory::constructorHelper<TimeSetting>(QWidget *param_1)

{
  TimeSetting *this;

  this = operator_new(0x9c);
  TimeSetting::TimeSetting(this,param_1);
  return (QWidget *)this;
}

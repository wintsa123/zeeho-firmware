// 功能：调用 operator_new 分配对象存储空间。
// 名称：constructorHelper<AmbientLight>
// 地址：0x1153d0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget* ReflectFactory::constructorHelper<AmbientLight>(QWidget*) */

QWidget * ReflectFactory::constructorHelper<AmbientLight>(QWidget *param_1)

{
  AmbientLight *this;

  this = operator_new(0xac);
  AmbientLight::AmbientLight(this,param_1);
  return (QWidget *)this;
}

// 功能：调用 operator_new 分配对象存储空间。
// 名称：constructorHelper<AmbientLightSetting>
// 地址：0x1153f4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget* ReflectFactory::constructorHelper<AmbientLightSetting>(QWidget*) */

QWidget * ReflectFactory::constructorHelper<AmbientLightSetting>(QWidget *param_1)

{
  AmbientLightSetting *this;

  this = operator_new(0xb8);
  AmbientLightSetting::AmbientLightSetting(this,param_1);
  return (QWidget *)this;
}

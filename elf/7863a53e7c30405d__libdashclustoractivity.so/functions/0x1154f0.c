// 功能：调用 operator_new 分配对象存储空间。
// 名称：constructorHelper<LanguageSet>
// 地址：0x1154f0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget* ReflectFactory::constructorHelper<LanguageSet>(QWidget*) */

QWidget * ReflectFactory::constructorHelper<LanguageSet>(QWidget *param_1)

{
  LanguageSet *this;

  this = operator_new(0xb0);
  LanguageSet::LanguageSet(this,param_1);
  return (QWidget *)this;
}

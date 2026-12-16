// 功能：调用 operator_new 分配对象存储空间。
// 名称：constructorHelper<PkwhDataInfo>
// 地址：0x1152d0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget* ReflectFactory::constructorHelper<PkwhDataInfo>(QWidget*) */

QWidget * ReflectFactory::constructorHelper<PkwhDataInfo>(QWidget *param_1)

{
  PkwhDataInfo *this;

  this = operator_new(0x1b8);
  PkwhDataInfo::PkwhDataInfo(this,param_1);
  return (QWidget *)this;
}

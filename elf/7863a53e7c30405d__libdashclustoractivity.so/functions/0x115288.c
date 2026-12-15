// 功能：调用 operator_new 分配对象存储空间。
// 名称：constructorHelper<CurrentDataInfo>
// 地址：0x115288
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget* ReflectFactory::constructorHelper<CurrentDataInfo>(QWidget*) */

QWidget * ReflectFactory::constructorHelper<CurrentDataInfo>(QWidget *param_1)

{
  CurrentDataInfo *this;

  this = operator_new(0xb0);
  CurrentDataInfo::CurrentDataInfo(this,param_1);
  return (QWidget *)this;
}

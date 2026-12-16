// 功能：调用 operator_new 分配对象存储空间。
// 名称：constructorHelper<CallInfo>
// 地址：0x11531c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QWidget* ReflectFactory::constructorHelper<CallInfo>(QWidget*) */

QWidget * ReflectFactory::constructorHelper<CallInfo>(QWidget *param_1)

{
  CallInfo *this;

  this = operator_new(0xd8);
  CallInfo::CallInfo(this,param_1);
  return (QWidget *)this;
}

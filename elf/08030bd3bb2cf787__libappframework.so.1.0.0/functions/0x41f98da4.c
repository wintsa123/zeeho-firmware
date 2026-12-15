// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_41f98da4
// 地址：0x41f98da4
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41f98da4(undefined4 *param_1,_ModuleInfo *param_2)

{
  _ModuleInfo *this;

  this = operator_new(0x14);
  spappframework::_ModuleInfo::_ModuleInfo(this,param_2);
  *param_1 = this;
  return;
}

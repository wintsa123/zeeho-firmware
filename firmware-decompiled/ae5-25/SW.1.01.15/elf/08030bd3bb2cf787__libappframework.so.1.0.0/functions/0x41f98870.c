// 功能：功能未能确认；可见对 _ModuleInfo 的调用。
// 名称：FUN_41f98870
// 地址：0x41f98870
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41f98870(undefined4 *param_1,undefined4 *param_2)

{
  _ModuleInfo *this;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    this = (_ModuleInfo *)*param_2;
    if (this != (_ModuleInfo *)0x0) {
      spappframework::_ModuleInfo::~_ModuleInfo(this);
      operator_delete(this,0x14);
    }
  }
  return;
}

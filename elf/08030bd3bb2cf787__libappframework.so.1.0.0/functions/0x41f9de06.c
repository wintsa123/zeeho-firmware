// 功能：释放 QList<ActivityInfo_*>：逆序析构非空 ActivityInfo_ 对象并按 0xc 字节释放。
// 名称：FUN_41f9de06
// 地址：0x41f9de06
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41f9de06(undefined4 *param_1,undefined4 *param_2)

{
  ActivityInfo_ *this;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    this = (ActivityInfo_ *)*param_2;
    if (this != (ActivityInfo_ *)0x0) {
      spappframework::ActivityInfo_::~ActivityInfo_(this);
      operator_delete(this,0xc);
    }
  }
  return;
}

// 功能：实现 chop：处理相关业务逻辑；调用 QString::chop、resize，根据条件分支处理，返回处理结果。
// 名称：chop
// 地址：0x4150f6b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::chop(int) */

void __thiscall QString::chop(QString *this,int param_1)

{
  if (param_1 < 1) {
    return;
  }
  resize(this,*(int *)(*(int *)this + 4) - param_1);
  return;
}

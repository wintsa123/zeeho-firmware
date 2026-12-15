// 功能：QTemporaryDir：设置 AutoRemove。
// 名称：setAutoRemove
// 地址：0x4155fe4e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTemporaryDir::setAutoRemove(bool) */

void __thiscall QTemporaryDir::setAutoRemove(QTemporaryDir *this,bool param_1)

{
  *(bool *)(*(int *)this + 4) = param_1;
  return;
}

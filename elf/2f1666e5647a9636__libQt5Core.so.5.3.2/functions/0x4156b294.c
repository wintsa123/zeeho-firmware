// 功能：QSettings：设置 FallbacksEnabled。
// 名称：setFallbacksEnabled
// 地址：0x4156b294
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::setFallbacksEnabled(bool) */

void __thiscall QSettings::setFallbacksEnabled(QSettings *this,bool param_1)

{
  *(bool *)(*(int *)(this + 4) + 0x60) = param_1;
  return;
}

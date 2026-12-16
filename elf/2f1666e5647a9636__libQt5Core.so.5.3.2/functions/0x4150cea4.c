// 功能：QStringMatcher：设置 CaseSensitivity。
// 名称：setCaseSensitivity
// 地址：0x4150cea4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringMatcher::setCaseSensitivity(Qt::CaseSensitivity) */

void __thiscall QStringMatcher::setCaseSensitivity(QStringMatcher *this,int param_2)

{
  int iVar1;

  if (*(int *)(this + 8) != param_2) {
    iVar1 = *(int *)(this + 4);
    FUN_4150c40a(iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),this + 0xc,param_2);
    *(int *)(this + 8) = param_2;
  }
  return;
}

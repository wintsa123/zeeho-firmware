// 功能：QStringMatcher：设置 Pattern。
// 名称：setPattern
// 地址：0x4151088c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringMatcher::setPattern(QString const&) */

void __thiscall QStringMatcher::setPattern(QStringMatcher *this,QString *param_1)

{
  int iVar1;

  QString::operator=((QString *)(this + 4),param_1);
  *(int *)(this + 0x10c) = *(int *)param_1 + *(int *)(*(int *)param_1 + 0xc);
  *(undefined4 *)(this + 0x110) = *(undefined4 *)(*(int *)param_1 + 4);
  iVar1 = *(int *)param_1;
  FUN_4150c40a(iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),this + 0xc,
               *(undefined4 *)(this + 8));
  return;
}

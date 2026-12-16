// 功能：QStringMatcher：执行赋值操作。
// 名称：operator=
// 地址：0x41510834
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringMatcher::TEMPNAMEPLACEHOLDERVALUE(QStringMatcher const&) */

QStringMatcher * __thiscall QStringMatcher::operator=(QStringMatcher *this,QStringMatcher *param_1)

{
  if (this != param_1) {
    QString::operator=((QString *)(this + 4),(QString *)(param_1 + 4));
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
    memcpy(this + 0xc,param_1 + 0xc,0x400);
  }
  return this;
}

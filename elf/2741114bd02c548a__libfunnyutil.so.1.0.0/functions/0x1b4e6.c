// 功能：从首参数 +8 取出转发对象，保留 r1 至 r3，经 0x1939c 尾跳到 QFunnyPlayerSessionPrivate::position() const，本件目标 0x1a630。伪代码可能省略透传参数。
// 名称：position
// 地址：0x1b4e6
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::position() const */

void __thiscall QFunnyPlayerSession::position(QFunnyPlayerSession *this)

{
  (*(code *)&LAB_000193a0)(*(undefined4 *)(this + 8));
  return;
}

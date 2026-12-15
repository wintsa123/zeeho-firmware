// 功能：QFunnyPlayerSession：判断是否为 Muted。
// 名称：isMuted
// 地址：0x1b4f8
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::isMuted() const */

undefined1 __thiscall QFunnyPlayerSession::isMuted(QFunnyPlayerSession *this)

{
  return *(undefined1 *)(*(int *)(this + 8) + 0x6c);
}

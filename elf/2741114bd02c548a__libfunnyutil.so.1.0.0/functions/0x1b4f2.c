// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 8) + 0x70) 的值。
// 名称：volume
// 地址：0x1b4f2
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::volume() const */

undefined4 __thiscall QFunnyPlayerSession::volume(QFunnyPlayerSession *this)

{
  return *(undefined4 *)(*(int *)(this + 8) + 0x70);
}

// 功能：读取并返回 this 偏移 0x18 处的字段。
// 名称：mediaStatus
// 地址：0x1718c
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::mediaStatus() const */

undefined4 __thiscall QFunnyPlayerControl::mediaStatus(QFunnyPlayerControl *this)

{
  return *(undefined4 *)(this + 0x18);
}

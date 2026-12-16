// 功能：实现 isMuted：检查条件或比较数据并返回判断结果；调用 QFunnyPlayerControl::isMuted，操作全局量 LAB_00016bb4，返回处理结果。
// 名称：isMuted
// 地址：0x1719a
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::isMuted() const */

void __thiscall QFunnyPlayerControl::isMuted(QFunnyPlayerControl *this)

{
  (*(code *)&LAB_00016bb4)(*(undefined4 *)(this + 0xc));
  return;
}

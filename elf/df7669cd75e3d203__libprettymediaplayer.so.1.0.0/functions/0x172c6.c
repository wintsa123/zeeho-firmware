// 功能：实现 isVideoAvailable：检查条件或比较数据并返回判断结果；调用 QFunnyPlayerControl::isVideoAvailable，操作全局量 LAB_000167b8，返回处理结果。
// 名称：isVideoAvailable
// 地址：0x172c6
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::isVideoAvailable() const */

void __thiscall QFunnyPlayerControl::isVideoAvailable(QFunnyPlayerControl *this)

{
  (*(code *)&LAB_000167b8)(*(undefined4 *)(this + 0xc));
  return;
}

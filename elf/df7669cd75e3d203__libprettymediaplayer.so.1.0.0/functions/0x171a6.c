// 功能：实现 playbackRate：处理相关业务逻辑；调用 QFunnyPlayerControl::playbackRate，操作全局量 LAB_00016d24，返回处理结果。
// 名称：playbackRate
// 地址：0x171a6
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::playbackRate() const */

void __thiscall QFunnyPlayerControl::playbackRate(QFunnyPlayerControl *this)

{
  (*(code *)&LAB_00016d24)(*(undefined4 *)(this + 0xc));
  return;
}

// 功能：实现 duration：处理相关业务逻辑；调用 QFunnyPlayerControl::duration，操作全局量 LAB_00016760，返回处理结果。
// 名称：duration
// 地址：0x17182
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::duration() const */

void __thiscall QFunnyPlayerControl::duration(QFunnyPlayerControl *this)

{
  (*(code *)&LAB_00016760)(*(undefined4 *)(this + 0xc));
  return;
}

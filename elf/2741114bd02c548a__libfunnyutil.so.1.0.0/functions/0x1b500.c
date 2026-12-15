// 功能：QFunnyPlayerSession：判断是否为 AudioAvailable。
// 名称：isAudioAvailable
// 地址：0x1b500
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::isAudioAvailable() const */

bool __thiscall QFunnyPlayerSession::isAudioAvailable(QFunnyPlayerSession *this)

{
  return *(int *)(*(int *)(this + 8) + 0x48) != 0;
}

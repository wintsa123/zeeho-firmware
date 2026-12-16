// 功能：通过过程链接表转发对 Music::GetMusicInitState 的调用。
// 名称：GetMusicInitState
// 地址：0xa4950
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall Music::GetMusicInitState(Music *this,BtMusicInfo *param_1,BtPlaybackTime *param_2)

{
  GetMusicInitState(this,param_1,param_2);
  return;
}

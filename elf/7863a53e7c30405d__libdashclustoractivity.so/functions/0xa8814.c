// 功能：通过过程链接表转发对 Music::~Music 的调用。
// 名称：~Music
// 地址：0xa8814
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall Music::~Music(Music *this)

{
  ~Music(this);
  return;
}

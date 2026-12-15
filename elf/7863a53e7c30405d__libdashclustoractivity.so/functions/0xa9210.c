// 功能：通过过程链接表转发对 AmbientLight::~AmbientLight 的调用。
// 名称：~AmbientLight
// 地址：0xa9210
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall AmbientLight::~AmbientLight(AmbientLight *this)

{
  ~AmbientLight(this);
  return;
}

// 功能：通过过程链接表转发对 TestReflect::~TestReflect 的调用。
// 名称：~TestReflect
// 地址：0xa65f0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall TestReflect::~TestReflect(TestReflect *this)

{
  ~TestReflect(this);
  return;
}

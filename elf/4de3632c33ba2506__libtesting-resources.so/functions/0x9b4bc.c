// 功能：通过过程链接表转发对 testing::internal::TestEventRepeater::Release 的调用。
// 名称：Release
// 地址：0x9b4bc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::TestEventRepeater::Release(TestEventRepeater *this,TestEventListener *param_1)

{
  Release(this,param_1);
  return;
}

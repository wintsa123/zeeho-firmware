// 功能：通过过程链接表转发对 std::istreambuf_iterator::equal 的调用。
// 名称：equal
// 地址：0xe383c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>::equal
          (istreambuf_iterator<wchar_t,std::char_traits<wchar_t>> *this,istreambuf_iterator *param_1
          )

{
  equal(this,param_1);
  return;
}

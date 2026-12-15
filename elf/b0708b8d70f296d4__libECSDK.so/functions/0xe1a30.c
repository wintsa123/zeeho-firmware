// 功能：通过过程链接表转发对 std::messages_byname::messages_byname 的调用。
// 名称：messages_byname
// 地址：0xe1a30
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::messages_byname<wchar_t>::messages_byname
          (messages_byname<wchar_t> *this,char *param_1,uint param_2)

{
  messages_byname(this,param_1,param_2);
  return;
}

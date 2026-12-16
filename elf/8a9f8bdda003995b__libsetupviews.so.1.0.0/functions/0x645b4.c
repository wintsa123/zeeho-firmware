// 功能：通过过程链接表转发对 SetupPassWord::exit 的调用。
// 名称：exit
// 地址：0x645b4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall SetupPassWord::exit(SetupPassWord *this)

{
  exit(this);
  return;
}

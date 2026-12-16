// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<std::ofstream,char_const*,std::_Ios_Openmode>
// 地址：0x2f39dc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::MakeShared<std::ofstream,char_const*,std::_Ios_Openmode>
          (Aws *this,char *param_1,char **param_2,_Ios_Openmode *param_3)

{
  MakeShared<std::ofstream,char_const*,std::_Ios_Openmode>(this,param_1,param_2,param_3);
  return;
}

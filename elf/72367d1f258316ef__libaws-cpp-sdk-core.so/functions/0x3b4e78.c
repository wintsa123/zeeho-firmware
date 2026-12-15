// 功能：分配并构造输出文件流 ofstream，把文件路径与打开模式转发给构造函数，返回 shared_ptr。
// 名称：MakeShared<std::ofstream,char_const*,std::_Ios_Openmode>
// 地址：0x3b4e78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<std::ofstream > Aws::MakeShared<std::ofstream, char const*,
   std::_Ios_Openmode>(char const*, char const*&&, std::_Ios_Openmode&&) */

Aws * __thiscall
Aws::MakeShared<std::ofstream,char_const*,std::_Ios_Openmode>
          (Aws *this,char *param_1,char **param_2,_Ios_Openmode *param_3)

{
  char **ppcVar1;
  allocator<std::ofstream> aaStack_14 [8];

  std::allocator<std::ofstream>::allocator(aaStack_14);
  ppcVar1 = std::forward<char_const*>((type *)param_2);
  std::forward<std::_Ios_Openmode>((type *)param_3);
  std::allocate_shared<std::ofstream,std::allocator<std::ofstream>,char_const*,std::_Ios_Openmode>
            ((allocator *)this,(char **)aaStack_14,(_Ios_Openmode *)ppcVar1);
  std::allocator<std::ofstream>::~allocator(aaStack_14);
  return this;
}

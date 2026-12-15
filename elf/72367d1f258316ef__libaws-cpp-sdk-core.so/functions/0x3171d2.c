// 功能：使用 allocator 构造接收日志级别与日志前缀的 DefaultLogSystem，并返回其共享指针
// 名称：MakeShared<Aws::Utils::Logging::DefaultLogSystem,Aws::Utils::Logging::LogLevel_const&,char_const*const&>
// 地址：0x3171d2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Utils::Logging::DefaultLogSystem>
   Aws::MakeShared<Aws::Utils::Logging::DefaultLogSystem, Aws::Utils::Logging::LogLevel const&, char
   const* const&>(char const*, Aws::Utils::Logging::LogLevel const&, char const* const&) */

Aws * __thiscall
Aws::
MakeShared<Aws::Utils::Logging::DefaultLogSystem,Aws::Utils::Logging::LogLevel_const&,char_const*const&>
          (Aws *this,char *param_1,LogLevel *param_2,char **param_3)

{
  LogLevel *pLVar1;
  allocator<Aws::Utils::Logging::DefaultLogSystem> aaStack_14 [8];

  std::allocator<Aws::Utils::Logging::DefaultLogSystem>::allocator(aaStack_14);
  pLVar1 = std::forward<Aws::Utils::Logging::LogLevel_const&>((type *)param_2);
  std::forward<char_const*const&>((type *)param_3);
  std::
  allocate_shared<Aws::Utils::Logging::DefaultLogSystem,std::allocator<Aws::Utils::Logging::DefaultLogSystem>,Aws::Utils::Logging::LogLevel_const&,char_const*const&>
            ((allocator *)this,(LogLevel *)aaStack_14,(char **)pLVar1);
  std::allocator<Aws::Utils::Logging::DefaultLogSystem>::~allocator(aaStack_14);
  return this;
}

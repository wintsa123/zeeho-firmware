// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Utils::Logging::DefaultLogSystem,Aws::Utils::Logging::LogLevel_const&,char_const*const&>
// 地址：0x318aa2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Utils::Logging::DefaultLogSystem>::construct<Aws::Utils::Logging::DefaultLogSystem,
   Aws::Utils::Logging::LogLevel const&, char const* const&>(Aws::Utils::Logging::DefaultLogSystem*,
   Aws::Utils::Logging::LogLevel const&, char const* const&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::Utils::Logging::DefaultLogSystem>::
construct<Aws::Utils::Logging::DefaultLogSystem,Aws::Utils::Logging::LogLevel_const&,char_const*const&>
          (new_allocator<Aws::Utils::Logging::DefaultLogSystem> *this,DefaultLogSystem *param_1,
          LogLevel *param_2,char **param_3)

{
  LogLevel *pLVar1;
  char **ppcVar2;
  DefaultLogSystem *pDVar3;
  undefined4 uVar4;
  char *pcVar5;
  string asStack_2c [24];
  allocator aaStack_14 [4];

  pLVar1 = std::forward<Aws::Utils::Logging::LogLevel_const&>((type *)param_2);
  uVar4 = *(undefined4 *)pLVar1;
  ppcVar2 = std::forward<char_const*const&>((type *)param_3);
  pcVar5 = *ppcVar2;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,pcVar5,aaStack_14);
  pDVar3 = operator_new(0x68,param_1);
  Aws::Utils::Logging::DefaultLogSystem::DefaultLogSystem(pDVar3,uVar4,asStack_2c);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  return;
}

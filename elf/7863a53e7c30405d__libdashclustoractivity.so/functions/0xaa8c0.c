// 功能：C++ 全局 iostream 初始化入口：构造 std::ios_base::Init 静态对象，并注册其析构函数以便进程退出时清理。
// 名称：entry
// 地址：0xaa8c0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  int iVar1;
  Init *this;

  iVar1 = FUN_000aa8e8;
  this = (Init *)(_FUN_000aa8e8 + 0xaa8ca);
  std::ios_base::Init::Init(this);
  __aeabi_atexit(this,*(undefined4 *)(iVar1 + 0xadfa4),&DAT_02135d08);
  return;
}

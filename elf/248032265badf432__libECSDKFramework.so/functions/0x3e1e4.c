// 功能：全局 iostream 初始化：构造 std::ios_base::Init 静态对象并注册退出析构。
// 名称：_INIT_1
// 地址：0x3e1e4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void _INIT_1(void)

{
  undefined4 in_r3;

  std::ios_base::Init::Init((Init *)&DAT_000a69ac);
  __aeabi_atexit(&DAT_000a69ac,std::ios_base::Init::~Init,&DAT_000a3e68,in_r3);
  return;
}

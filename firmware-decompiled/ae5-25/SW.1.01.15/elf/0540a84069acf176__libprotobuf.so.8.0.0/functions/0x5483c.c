// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：_INIT_5
// 地址：0x5483c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

void _INIT_5(void)

{
  undefined4 in_r3;

  std::ios_base::Init::Init((Init *)&DAT_000c153c);
  __aeabi_atexit(&DAT_000c153c,std::ios_base::Init::~Init,&DAT_000c12c8,in_r3);
  return;
}

// 功能：初始化 0x99968 的 C++ 流对象，并把其析构函数及本库句柄登记到退出回调。
// 名称：entry
// 地址：0x2fda8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  std::ios_base::Init::Init((Init *)&DAT_00099968);
  __aeabi_atexit(&DAT_00099968,std::ios_base::Init::~Init,&DAT_0009983c);
  return;
}

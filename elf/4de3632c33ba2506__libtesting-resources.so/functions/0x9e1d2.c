// 功能：静态初始化器：初始化位于 DAT_000ef5d8 的 std::ios_base::Init 全局对象并登记析构。
// 名称：FUN_0009e1d2
// 地址：0x9e1d2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_0009e1d2(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_000ef5d8);
    __aeabi_atexit(&DAT_000ef5d8,std::ios_base::Init::~Init,&DAT_000ef4a4);
  }
  return;
}

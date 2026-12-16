// 功能：分配并构造一个测试套件记录对象（复制名称和 CodeLocation，设置标志为 1）。
// 名称：FUN_000a6456
// 地址：0xa6456
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void * FUN_000a6456(string *param_1)

{
  void *pvVar1;
  string asStack_28 [24];

  std::__cxx11::string::string(asStack_28,param_1);
  pvVar1 = operator_new(0x40);
  FUN_000a62da(pvVar1,param_1 + 0x18,asStack_28,1);
  std::__cxx11::string::~string(asStack_28);
  return pvVar1;
}

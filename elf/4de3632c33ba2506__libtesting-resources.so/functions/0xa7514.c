// 功能：判断过滤对象是否匹配名称：把过滤串追加到名称后再调用匹配检查。
// 名称：FUN_000a7514
// 地址：0xa7514
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000a7514(undefined4 param_1,char *param_2)

{
  undefined4 uVar1;
  string asStack_40 [24];
  string asStack_28 [28];

  std::operator+(asStack_28,param_2);
  std::operator+(asStack_40,asStack_28);
  uVar1 = FUN_000a7574(param_1,asStack_40);
  std::__cxx11::string::~string(asStack_40);
  std::__cxx11::string::~string(asStack_28);
  return uVar1;
}

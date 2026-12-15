// 功能：在目标节点 +0x10 与 +0x28 处分别拷贝构造两个 std::string，即把 param_2 指向的键值对写入树节点。
// 名称：FUN_000340d2
// 地址：0x340d2
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void FUN_000340d2(int param_1,string *param_2)

{
  std::__cxx11::string::string((string *)(param_1 + 0x10),param_2);
  std::__cxx11::string::string((string *)(param_1 + 0x28),param_2 + 0x18);
  return;
}

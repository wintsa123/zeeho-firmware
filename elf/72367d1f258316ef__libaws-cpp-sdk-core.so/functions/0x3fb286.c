// 功能：生成 std::error_code 的描述文本：按 category 的 message(value) 获取并返回 std::string。
// 名称：message[abi:cxx11]
// 地址：0x3fb286
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::error_code::message[abi:cxx11]() const */

undefined4 std::error_code::message_abi_cxx11_(void)

{
  undefined4 in_r0;
  int *piVar1;
  undefined4 uVar2;
  error_code *in_r1;
  code *pcVar3;

  piVar1 = (int *)category(in_r1);
  pcVar3 = *(code **)(*piVar1 + 0x10);
  uVar2 = value(in_r1);
  (*pcVar3)(in_r0,piVar1,uVar2);
  return in_r0;
}

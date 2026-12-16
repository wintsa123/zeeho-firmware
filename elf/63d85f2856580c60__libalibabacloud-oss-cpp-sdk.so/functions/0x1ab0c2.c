// 功能：调用 std::streambuf::sputbackc 并返回其结果。
// 名称：FUN_001ab0c2
// 地址：0x1ab0c2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001ab0c2(int param_1)

{
  undefined4 uVar1;

  uVar1 = std::streambuf::sputbackc((char)*(undefined4 *)(param_1 + 0x24));
  return uVar1;
}

// 功能：分配 n 个 4 字节元素的内存（n<<2）；若元素数超过 0x1fffffff 则触发 std::__throw_bad_alloc。
// 名称：FUN_00063888
// 地址：0x63888
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_00063888(uint param_1)

{
  if (0x1fffffff < param_1) {
    param_1 = std::__throw_bad_alloc();
  }
  operator_new(param_1 << 2);
  return;
}

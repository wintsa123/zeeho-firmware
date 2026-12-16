// 功能：计算 basic_string_view 的最大元素数量：转调 new_allocator<basic_string_view<char>>::max_size 返回上限。
// 名称：FUN_003f5aac
// 地址：0x3f5aac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003f5aac(void)

{
  undefined4 uVar1;

  uVar1 = __gnu_cxx::new_allocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::
          max_size();
  return uVar1;
}

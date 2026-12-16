// 功能：返回进程命令行参数向量。
// 名称：GetArgvs[abi:cxx11]
// 地址：0xa6b30
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::GetArgvs[abi:cxx11]() */

internal * __thiscall testing::internal::GetArgvs_abi_cxx11_(internal *this)

{
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
            ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this,
             (vector *)&DAT_000ef704);
  return this;
}

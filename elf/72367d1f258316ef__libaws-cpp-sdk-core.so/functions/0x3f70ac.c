// 功能：销毁 shared_ptr 控制块中内嵌的 _Sp_ebo_helper<1,StlAllocator<HttpClientStream>>（分配器成员）。
// 名称：FUN_003f70ac
// 地址：0x3f70ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_003f70ac(int param_1)

{
  std::_Sp_ebo_helper<1,Aws::Crt::StlAllocator<Aws::Crt::Http::HttpClientStream>,false>::
  ~_Sp_ebo_helper((_Sp_ebo_helper<1,Aws::Crt::StlAllocator<Aws::Crt::Http::HttpClientStream>,false>
                   *)(param_1 + 4));
  return param_1;
}

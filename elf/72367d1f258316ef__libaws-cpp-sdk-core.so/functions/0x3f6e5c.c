// 功能：构造 shared_ptr<HttpClientStream> 的辅助入口：取分配器参数并转发到 _Sp_counted_ptr_inplace 分配/构造流程。
// 名称：FUN_003f6e5c
// 地址：0x3f6e5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_003f6e5c(undefined4 param_1,undefined4 param_2,undefined4 param_3,StlAllocator *param_4)

{
  undefined4 *puVar1;
  type *ptVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  StlAllocator<Aws::Crt::Http::HttpClientStream> aSStack_14 [4];

  local_24 = param_3;
  local_20 = param_2;
  local_1c = param_1;
  puVar1 = (undefined4 *)FUN_003f6ebc(&local_24);
  ptVar2 = std::move<Aws::Crt::StlAllocator<Aws::Crt::Http::HttpClientStream>&>(param_4);
  Aws::Crt::StlAllocator<Aws::Crt::Http::HttpClientStream>::StlAllocator
            (aSStack_14,(StlAllocator *)ptVar2);
  FUN_003f6ed2(param_1,local_20,*puVar1,aSStack_14);
  Aws::Crt::StlAllocator<Aws::Crt::Http::HttpClientStream>::~StlAllocator(aSStack_14);
  return local_1c;
}

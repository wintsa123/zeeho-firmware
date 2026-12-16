// 功能：批量销毁 JsonView 向量 [first,last) 区间：逐元素调用 StlAllocator<JsonView> 的 destroy，随后返回结束指针；用于 vector 析构/清空。
// 名称：_Destroy<Aws::Crt::JsonView*,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>
// 地址：0x3eac2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::Crt::JsonView*, Aws::Crt::StlAllocator<Aws::Crt::JsonView>
   >(Aws::Crt::JsonView*, Aws::Crt::JsonView*, Aws::Crt::StlAllocator<Aws::Crt::JsonView>&) */

void std::_Destroy<Aws::Crt::JsonView*,Aws::Crt::StlAllocator<Aws::Crt::JsonView>>
               (JsonView *param_1,JsonView *param_2,StlAllocator *param_3)

{
  JsonView *pJVar1;
  JsonView *local_c;

  for (local_c = param_1; local_c != param_2; local_c = local_c + 4) {
    pJVar1 = __addressof<Aws::Crt::JsonView>(local_c);
    allocator_traits<Aws::Crt::StlAllocator<Aws::Crt::JsonView>>::destroy<Aws::Crt::JsonView>
              (param_3,pJVar1);
  }
  return;
}

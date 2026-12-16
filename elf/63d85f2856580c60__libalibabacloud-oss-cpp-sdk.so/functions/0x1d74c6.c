// 功能：实现 _M_erase_at_end：清理、释放相关资源或注销对象；调用 _M_get_Tp_allocator、_Destroy<void**,void*>，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_erase_at_end
// 地址：0x1d74c6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<void*, std::allocator<void*> >::_M_erase_at_end(void**) */

void __thiscall
std::vector<void*,std::allocator<void*>>::_M_erase_at_end
          (vector<void*,std::allocator<void*>> *this,void **param_1)

{
  allocator *paVar1;
  void **ppvVar2;

  if (*(int *)(this + 4) - (int)param_1 >> 2 != 0) {
    ppvVar2 = *(void ***)(this + 4);
    paVar1 = (allocator *)
             _Vector_base<void*,std::allocator<void*>>::_M_get_Tp_allocator
                       ((_Vector_base<void*,std::allocator<void*>> *)this);
    _Destroy<void**,void*>(param_1,ppvVar2,paVar1);
    *(void ***)(this + 4) = param_1;
  }
  return;
}

// 功能：把 vector<unsigned char> 的 end 指针缩减到新位置并返回，不负责释放容量，用于末尾区间逻辑删除。
// 名称：_M_erase_at_end
// 地址：0x3646d2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char> >::_M_erase_at_end(unsigned char*) */

void __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::_M_erase_at_end
          (vector<unsigned_char,std::allocator<unsigned_char>> *this,uchar *param_1)

{
  allocator *paVar1;
  uchar *puVar2;

  if (*(uchar **)(this + 4) != param_1) {
    puVar2 = *(uchar **)(this + 4);
    paVar1 = (allocator *)
             _Vector_base<unsigned_char,std::allocator<unsigned_char>>::_M_get_Tp_allocator
                       ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)this);
    _Destroy<unsigned_char*,unsigned_char>(param_1,puVar2,paVar1);
    *(uchar **)(this + 4) = param_1;
  }
  return;
}

// 功能：实现 _M_erase_at_end：清理、释放相关资源或注销对象；调用 _M_get_Tp_allocator、_Destroy<char*,char>，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_erase_at_end
// 地址：0x243df0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<char, std::allocator<char> >::_M_erase_at_end(char*) */

void __thiscall
std::vector<char,std::allocator<char>>::_M_erase_at_end
          (vector<char,std::allocator<char>> *this,char *param_1)

{
  allocator *paVar1;
  char *pcVar2;

  if (*(char **)(this + 4) != param_1) {
    pcVar2 = *(char **)(this + 4);
    paVar1 = (allocator *)
             _Vector_base<char,std::allocator<char>>::_M_get_Tp_allocator
                       ((_Vector_base<char,std::allocator<char>> *)this);
    _Destroy<char*,char>(param_1,pcVar2,paVar1);
    *(char **)(this + 4) = param_1;
  }
  return;
}

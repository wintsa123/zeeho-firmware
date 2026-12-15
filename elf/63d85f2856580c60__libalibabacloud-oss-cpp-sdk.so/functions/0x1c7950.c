// 功能：实现 _M_erase_at_end：清理、释放相关资源或注销对象；调用 _M_get_Tp_allocator、_Destroy<std::__cxx11::string*,std::__cxx11::string>，根据条件分支处理，读写参数对象字段。
// 名称：_M_erase_at_end
// 地址：0x1c7950
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_erase_at_end(std::__cxx11::string*) */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_erase_at_end
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,string *param_1)

{
  allocator *paVar1;
  string *psVar2;

  if ((*(int *)(this + 4) - (int)param_1 >> 3) * -0x55555555 != 0) {
    psVar2 = *(string **)(this + 4);
    paVar1 = (allocator *)
             _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
             _M_get_Tp_allocator((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>
                                  *)this);
    _Destroy<std::__cxx11::string*,std::__cxx11::string>(param_1,psVar2,paVar1);
    *(string **)(this + 4) = param_1;
  }
  return;
}

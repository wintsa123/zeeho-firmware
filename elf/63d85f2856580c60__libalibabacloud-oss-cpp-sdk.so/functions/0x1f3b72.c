// 功能：实现 _M_allocate_and_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__…：初始化、分配或创建对象并建立所需关联；调用 std::allocator<std::__cxx11::string > > > >、std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>、_M_allocate、_M_g…
// 名称：_M_allocate_and_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>
// 地址：0x1f3b72
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001f3b9c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::__cxx11::string* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_allocate_and_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string const*,
   std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > > >(unsigned int,
   __gnu_cxx::__normal_iterator<std::__cxx11::string const*, std::vector<std::__cxx11::string,
   std::allocator<std::__cxx11::string > > >, __gnu_cxx::__normal_iterator<std::__cxx11::string
   const*, std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > > >) */

string * __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
_M_allocate_and_copy<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>>
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,uint param_1,
          undefined4 param_3,undefined4 param_4)

{
  string *psVar1;
  undefined4 uVar2;

  psVar1 = (string *)
           _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_allocate
                     ((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                      this,param_1);
  uVar2 = _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
          _M_get_Tp_allocator((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>
                               *)this);
  __uninitialized_copy_a<__gnu_cxx::__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>,std::__cxx11::string*,std::__cxx11::string>
            (uVar2,param_4,psVar1,uVar2);
  return psVar1;
}

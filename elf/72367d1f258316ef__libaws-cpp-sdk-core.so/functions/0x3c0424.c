// 功能：为 vector<string> 分配新缓冲区并以移动迭代器逐个移动构造源字符串，返回新数组首指针，用于移动构造/移动赋值。
// 名称：_M_allocate_and_copy<std::move_iterator<std::__cxx11::string*>>
// 地址：0x3c0424
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003c044e */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::__cxx11::string* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string >
   >::_M_allocate_and_copy<std::move_iterator<std::__cxx11::string*> >(unsigned int,
   std::move_iterator<std::__cxx11::string*>, std::move_iterator<std::__cxx11::string*>) */

string * __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
_M_allocate_and_copy<std::move_iterator<std::__cxx11::string*>>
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
  __uninitialized_copy_a<std::move_iterator<std::__cxx11::string*>,std::__cxx11::string*,std::__cxx11::string>
            (uVar2,param_4,psVar1,uVar2);
  return psVar1;
}

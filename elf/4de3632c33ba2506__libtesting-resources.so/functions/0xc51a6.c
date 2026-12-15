// 功能：vector<string>::_M_allocate_and_copy：分配 n 个元素内存并用移动迭代器未初始化拷贝到新内存。
// 名称：_M_allocate_and_copy<std::move_iterator<std::__cxx11::string*>>
// 地址：0xc51a6
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000c51d0 */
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

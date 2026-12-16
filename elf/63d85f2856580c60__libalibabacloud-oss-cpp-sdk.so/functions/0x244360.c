// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x244360
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002443c6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<std::__cxx11::regex_traits<char>::_RegexMask,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>
   >::vector(std::vector<std::__cxx11::regex_traits<char>::_RegexMask,
   std::allocator<std::__cxx11::regex_traits<char>::_RegexMask> > const&) */

vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
* __thiscall
std::
vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
::vector(vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
         *this,vector *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  _RegexMask *p_Var4;
  undefined4 uVar5;
  allocator aaStack_1c [8];

  uVar1 = size((vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
                *)param_1);
  _Vector_base<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
  ::_M_get_Tp_allocator
            ((_Vector_base<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
              *)param_1);
  __gnu_cxx::
  __alloc_traits<std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>,std::__cxx11::regex_traits<char>::_RegexMask>
  ::_S_select_on_copy(aaStack_1c);
  _Vector_base<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
  ::_Vector_base((_Vector_base<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
                  *)this,uVar1,aaStack_1c);
  allocator<std::__cxx11::regex_traits<char>::_RegexMask>::~allocator
            ((allocator<std::__cxx11::regex_traits<char>::_RegexMask> *)aaStack_1c);
  begin((vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
         *)param_1);
  uVar2 = end((vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
               *)param_1);
  uVar5 = *(undefined4 *)this;
  uVar3 = _Vector_base<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
          ::_M_get_Tp_allocator
                    ((_Vector_base<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>
                      *)this);
  p_Var4 = __uninitialized_copy_a<__gnu_cxx::__normal_iterator<std::__cxx11::regex_traits<char>::_RegexMask_const*,std::vector<std::__cxx11::regex_traits<char>::_RegexMask,std::allocator<std::__cxx11::regex_traits<char>::_RegexMask>>>,std::__cxx11::regex_traits<char>::_RegexMask*,std::__cxx11::regex_traits<char>::_RegexMask>
                     (uVar3,uVar2,uVar5,uVar3);
  *(_RegexMask **)(this + 4) = p_Var4;
  return this;
}

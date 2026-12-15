// 功能：实现 _M_default_append：设置、写入或发送数据；调用 size、max_size、_M_check_len、_M_allocate、_S_use_relocate，使用字符串 "vector::_M_default_append"，根据条件分支处理，读写参数对象字段。
// 名称：_M_default_append
// 地址：0x232768
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > >,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > > >::_M_default_append(unsigned int) */

void __thiscall
std::
vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
::_M_default_append(vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
                    *this,uint param_1)

{
  uint uVar1;
  uint uVar2;
  allocator *paVar3;
  int iVar4;
  int iVar5;
  sub_match *psVar6;
  sub_match *psVar7;
  sub_match *psVar8;

  if (param_1 != 0) {
    uVar1 = size(this);
    iVar4 = *(int *)(this + 8);
    iVar5 = *(int *)(this + 4);
    uVar2 = max_size(this);
    if (uVar1 <= uVar2) {
      max_size(this);
    }
    if ((uint)((iVar4 - iVar5 >> 2) * -0x55555555) < param_1) {
      uVar2 = _M_check_len(this,param_1,"vector::_M_default_append");
      psVar6 = (sub_match *)
               _Vector_base<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
               ::_M_allocate((_Vector_base<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
                              *)this,uVar2);
      iVar4 = _S_use_relocate();
      if (iVar4 == 0) {
        paVar3 = (allocator *)
                 _Vector_base<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
                 ::_M_get_Tp_allocator
                           ((_Vector_base<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
                             *)this);
        __uninitialized_default_n_a<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,unsigned_int,std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>
                  (psVar6 + uVar1 * 0xc,param_1,paVar3);
        psVar7 = *(sub_match **)this;
        psVar8 = *(sub_match **)(this + 4);
        paVar3 = (allocator *)
                 _Vector_base<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
                 ::_M_get_Tp_allocator
                           ((_Vector_base<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
                             *)this);
        __uninitialized_move_if_noexcept_a<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
                  (psVar7,psVar8,psVar6,paVar3);
        psVar7 = *(sub_match **)this;
        psVar8 = *(sub_match **)(this + 4);
        paVar3 = (allocator *)
                 _Vector_base<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
                 ::_M_get_Tp_allocator
                           ((_Vector_base<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
                             *)this);
        _Destroy<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>
                  (psVar7,psVar8,paVar3);
      }
      else {
        paVar3 = (allocator *)
                 _Vector_base<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
                 ::_M_get_Tp_allocator
                           ((_Vector_base<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
                             *)this);
        __uninitialized_default_n_a<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,unsigned_int,std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>
                  (psVar6 + uVar1 * 0xc,param_1,paVar3);
        psVar7 = *(sub_match **)this;
        psVar8 = *(sub_match **)(this + 4);
        paVar3 = (allocator *)
                 _Vector_base<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
                 ::_M_get_Tp_allocator
                           ((_Vector_base<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
                             *)this);
        _S_relocate(psVar7,psVar8,psVar6,paVar3);
      }
      _Vector_base<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
      ::_M_deallocate((_Vector_base<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
                       *)this,*(sub_match **)this,
                      (*(int *)(this + 8) - *(int *)this >> 2) * -0x55555555);
      *(sub_match **)this = psVar6;
      *(sub_match **)(this + 4) = psVar6 + (param_1 + uVar1) * 0xc;
      *(sub_match **)(this + 8) = psVar6 + uVar2 * 0xc;
    }
    else {
      psVar6 = *(sub_match **)(this + 4);
      paVar3 = (allocator *)
               _Vector_base<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
               ::_M_get_Tp_allocator
                         ((_Vector_base<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
                           *)this);
      psVar6 = __uninitialized_default_n_a<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>*,unsigned_int,std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>
                         (psVar6,param_1,paVar3);
      *(sub_match **)(this + 4) = psVar6;
    }
  }
  return;
}

// 功能：vector：预留存储容量。
// 名称：reserve
// 地址：0x1c5380
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001c541e */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<std::__cxx11::string, std::allocator<std::__cxx11::string > >::reserve(unsigned int)
    */

void __thiscall
std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::reserve
          (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  allocator *paVar4;
  undefined4 uVar5;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *pvVar6;
  string *psVar7;
  string *psVar8;
  string *local_14;

  uVar1 = max_size(this);
  if (uVar1 < param_1) {
    std::__throw_length_error("vector::reserve");
  }
  uVar1 = capacity(this);
  if (uVar1 < param_1) {
    iVar2 = size(this);
    iVar3 = _S_use_relocate();
    if (iVar3 == 0) {
      uVar5 = __make_move_if_noexcept_iterator<std::__cxx11::string,std::move_iterator<std::__cxx11::string*>>
                        (*(string **)this);
      pvVar6 = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
               __make_move_if_noexcept_iterator<std::__cxx11::string,std::move_iterator<std::__cxx11::string*>>
                         (*(string **)(this + 4));
      local_14 = _M_allocate_and_copy<std::move_iterator<std::__cxx11::string*>>
                           (pvVar6,param_1,uVar5,pvVar6);
      psVar7 = *(string **)this;
      psVar8 = *(string **)(this + 4);
      paVar4 = (allocator *)
               _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
               _M_get_Tp_allocator((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>
                                    *)this);
      _Destroy<std::__cxx11::string*,std::__cxx11::string>(psVar7,psVar8,paVar4);
    }
    else {
      local_14 = (string *)
                 _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
                 _M_allocate((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>
                              *)this,param_1);
      psVar7 = *(string **)this;
      psVar8 = *(string **)(this + 4);
      paVar4 = (allocator *)
               _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
               _M_get_Tp_allocator((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>
                                    *)this);
      _S_relocate(psVar7,psVar8,local_14,paVar4);
    }
    _Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>>::_M_deallocate
              ((_Vector_base<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this,
               *(string **)this,(*(int *)(this + 8) - *(int *)this >> 3) * -0x55555555);
    *(string **)this = local_14;
    *(string **)(this + 4) = local_14 + iVar2 * 0x18;
    *(uint *)(this + 8) = *(int *)this + param_1 * 0x18;
  }
  return;
}

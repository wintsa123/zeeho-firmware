// 功能：vector：预留存储容量。
// 名称：reserve
// 地址：0x3ee778
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003ee818 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<aws_credentials_provider*, Aws::Crt::StlAllocator<aws_credentials_provider*>
   >::reserve(unsigned int) */

void __thiscall
std::vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::reserve
          (vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>> *this
          ,uint param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  StlAllocator *pSVar4;
  undefined4 uVar5;
  vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>> *pvVar6;
  aws_credentials_provider **ppaVar7;
  aws_credentials_provider **ppaVar8;
  aws_credentials_provider **local_14;

  uVar1 = max_size(this);
  if (uVar1 < param_1) {
    std::__throw_length_error("vector::reserve");
  }
  uVar1 = capacity(this);
  if (uVar1 < param_1) {
    iVar2 = size(this);
    iVar3 = _S_use_relocate();
    if (iVar3 == 0) {
      uVar5 = __make_move_if_noexcept_iterator<aws_credentials_provider*,std::move_iterator<aws_credentials_provider**>>
                        (*(aws_credentials_provider ***)(this + 4));
      pvVar6 = (vector<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
                *)__make_move_if_noexcept_iterator<aws_credentials_provider*,std::move_iterator<aws_credentials_provider**>>
                            (*(aws_credentials_provider ***)(this + 8));
      local_14 = _M_allocate_and_copy<std::move_iterator<aws_credentials_provider**>>
                           (pvVar6,param_1,uVar5,pvVar6);
      ppaVar7 = *(aws_credentials_provider ***)(this + 4);
      ppaVar8 = *(aws_credentials_provider ***)(this + 8);
      pSVar4 = (StlAllocator *)
               _Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
               ::_M_get_Tp_allocator
                         ((_Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
                           *)this);
      _Destroy<aws_credentials_provider**,Aws::Crt::StlAllocator<aws_credentials_provider*>>
                (ppaVar7,ppaVar8,pSVar4);
    }
    else {
      local_14 = (aws_credentials_provider **)
                 _Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
                 ::_M_allocate((_Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
                                *)this,param_1);
      ppaVar7 = *(aws_credentials_provider ***)(this + 4);
      ppaVar8 = *(aws_credentials_provider ***)(this + 8);
      pSVar4 = (StlAllocator *)
               _Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
               ::_M_get_Tp_allocator
                         ((_Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
                           *)this);
      _S_relocate(ppaVar7,ppaVar8,local_14,pSVar4);
    }
    _Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>::
    _M_deallocate((_Vector_base<aws_credentials_provider*,Aws::Crt::StlAllocator<aws_credentials_provider*>>
                   *)this,*(aws_credentials_provider ***)(this + 4),
                  *(int *)(this + 0xc) - *(int *)(this + 4) >> 2);
    *(aws_credentials_provider ***)(this + 4) = local_14;
    *(aws_credentials_provider ***)(this + 8) = local_14 + iVar2;
    *(uint *)(this + 0xc) = *(int *)(this + 4) + param_1 * 4;
  }
  return;
}

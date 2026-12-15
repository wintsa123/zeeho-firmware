// 功能：vector：执行赋值操作。
// 名称：operator=
// 地址：0x1e0cf6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001e0dde */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<AlibabaCloud::OSS::Tag, std::allocator<AlibabaCloud::OSS::Tag>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<AlibabaCloud::OSS::Tag,
   std::allocator<AlibabaCloud::OSS::Tag> > const&) */

vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> * __thiscall
std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::operator=
          (vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *this,
          vector *param_1)

{
  char cVar1;
  int iVar2;
  allocator *paVar3;
  allocator *paVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *pvVar8;
  Tag *pTVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  bool bVar12;
  Tag *pTVar13;
  int iVar14;
  Tag *pTVar15;

  if (param_1 == (vector *)this) {
    return this;
  }
  iVar2 = __gnu_cxx::__alloc_traits<std::allocator<AlibabaCloud::OSS::Tag>,AlibabaCloud::OSS::Tag>::
          _S_propagate_on_copy_assign();
  if (iVar2 == 0) goto LAB_001e0da8;
  cVar1 = __gnu_cxx::__alloc_traits<std::allocator<AlibabaCloud::OSS::Tag>,AlibabaCloud::OSS::Tag>::
          _S_always_equal();
  if (cVar1 == '\x01') {
LAB_001e0d4a:
    bVar12 = false;
  }
  else {
    paVar3 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::
             _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>
                                  *)this);
    paVar4 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::
             _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>
                                  *)param_1);
    iVar2 = std::operator!=(paVar3,paVar4);
    if (iVar2 == 0) goto LAB_001e0d4a;
    bVar12 = true;
  }
  if (bVar12) {
    clear(this);
    _Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::_M_deallocate
              ((_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)this,
               *(Tag **)this,(*(int *)(this + 8) - *(int *)this >> 4) * -0x55555555);
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  paVar3 = (allocator *)
           _Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::
           _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>
                                *)this);
  paVar4 = (allocator *)
           _Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::
           _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>
                                *)param_1);
  __alloc_on_copy<std::allocator<AlibabaCloud::OSS::Tag>>(paVar3,paVar4);
LAB_001e0da8:
  uVar5 = size((vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)param_1);
  uVar6 = capacity(this);
  if (uVar6 < uVar5) {
    uVar7 = begin((vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)param_1);
    pvVar8 = (vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)
             end((vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)param_1);
    pTVar9 = _M_allocate_and_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>>
                       (pvVar8,uVar5,uVar7,pvVar8);
    pTVar13 = *(Tag **)this;
    pTVar15 = *(Tag **)(this + 4);
    paVar3 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::
             _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>
                                  *)this);
    _Destroy<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag>(pTVar13,pTVar15,paVar3);
    _Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::_M_deallocate
              ((_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)this,
               *(Tag **)this,(*(int *)(this + 8) - *(int *)this >> 4) * -0x55555555);
    *(Tag **)this = pTVar9;
    *(uint *)(this + 8) = *(int *)this + uVar5 * 0x30;
  }
  else {
    uVar6 = size(this);
    if (uVar6 < uVar5) {
      pTVar9 = *(Tag **)param_1;
      iVar14 = *(int *)param_1;
      iVar2 = size(this);
      copy<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag*>
                (pTVar9,(Tag *)(iVar14 + iVar2 * 0x30),*(Tag **)this);
      iVar14 = *(int *)param_1;
      iVar2 = size(this);
      pTVar9 = *(Tag **)(param_1 + 4);
      pTVar13 = *(Tag **)(this + 4);
      paVar3 = (allocator *)
               _Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::
               _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>
                                    *)this);
      __uninitialized_copy_a<AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag*,AlibabaCloud::OSS::Tag>
                ((Tag *)(iVar14 + iVar2 * 0x30),pTVar9,pTVar13,paVar3);
    }
    else {
      uVar7 = begin((vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)param_1
                   );
      uVar10 = end((vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *)param_1)
      ;
      uVar11 = begin(this);
      uVar7 = copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag_const*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>>
                        (uVar7,uVar10,uVar11);
      uVar10 = end(this);
      uVar11 = _Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::
               _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>
                                    *)this);
      _Destroy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Tag*,std::vector<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>>,AlibabaCloud::OSS::Tag>
                (uVar7,uVar10,uVar11);
    }
  }
  *(uint *)(this + 4) = *(int *)this + uVar5 * 0x30;
  return this;
}

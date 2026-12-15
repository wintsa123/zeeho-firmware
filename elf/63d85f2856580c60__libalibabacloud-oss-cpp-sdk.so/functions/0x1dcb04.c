// 功能：vector：执行赋值操作。
// 名称：operator=
// 地址：0x1dcb04
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001dcbec */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<AlibabaCloud::OSS::Part,
   std::allocator<AlibabaCloud::OSS::Part> > const&) */

vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> * __thiscall
std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::operator=
          (vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *this,
          vector *param_1)

{
  char cVar1;
  int iVar2;
  allocator *paVar3;
  allocator *paVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *pvVar8;
  Part *pPVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  bool bVar12;
  Part *pPVar13;
  int iVar14;
  Part *pPVar15;

  if (param_1 == (vector *)this) {
    return this;
  }
  iVar2 = __gnu_cxx::__alloc_traits<std::allocator<AlibabaCloud::OSS::Part>,AlibabaCloud::OSS::Part>
          ::_S_propagate_on_copy_assign();
  if (iVar2 == 0) goto LAB_001dcbb6;
  cVar1 = __gnu_cxx::__alloc_traits<std::allocator<AlibabaCloud::OSS::Part>,AlibabaCloud::OSS::Part>
          ::_S_always_equal();
  if (cVar1 == '\x01') {
LAB_001dcb58:
    bVar12 = false;
  }
  else {
    paVar3 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::
             _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>
                                  *)this);
    paVar4 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::
             _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>
                                  *)param_1);
    iVar2 = std::operator!=(paVar3,paVar4);
    if (iVar2 == 0) goto LAB_001dcb58;
    bVar12 = true;
  }
  if (bVar12) {
    clear(this);
    _Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::_M_deallocate
              ((_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)this
               ,*(Part **)this,(*(int *)(this + 8) - *(int *)this >> 3) * 0x38e38e39);
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  paVar3 = (allocator *)
           _Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::
           _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>
                                *)this);
  paVar4 = (allocator *)
           _Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::
           _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>
                                *)param_1);
  __alloc_on_copy<std::allocator<AlibabaCloud::OSS::Part>>(paVar3,paVar4);
LAB_001dcbb6:
  uVar5 = size((vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)param_1);
  uVar6 = capacity(this);
  if (uVar6 < uVar5) {
    uVar7 = begin((vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)param_1
                 );
    pvVar8 = (vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)
             end((vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)param_1)
    ;
    pPVar9 = _M_allocate_and_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>>
                       (pvVar8,uVar5,uVar7,pvVar8);
    pPVar13 = *(Part **)this;
    pPVar15 = *(Part **)(this + 4);
    paVar3 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::
             _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>
                                  *)this);
    _Destroy<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part>(pPVar13,pPVar15,paVar3);
    _Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::_M_deallocate
              ((_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)this
               ,*(Part **)this,(*(int *)(this + 8) - *(int *)this >> 3) * 0x38e38e39);
    *(Part **)this = pPVar9;
    *(uint *)(this + 8) = *(int *)this + uVar5 * 0x48;
  }
  else {
    uVar6 = size(this);
    if (uVar6 < uVar5) {
      pPVar9 = *(Part **)param_1;
      iVar14 = *(int *)param_1;
      iVar2 = size(this);
      copy<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*>
                (pPVar9,(Part *)(iVar14 + iVar2 * 0x48),*(Part **)this);
      iVar14 = *(int *)param_1;
      iVar2 = size(this);
      pPVar9 = *(Part **)(param_1 + 4);
      pPVar13 = *(Part **)(this + 4);
      paVar3 = (allocator *)
               _Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::
               _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>
                                    *)this);
      __uninitialized_copy_a<AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part*,AlibabaCloud::OSS::Part>
                ((Part *)(iVar14 + iVar2 * 0x48),pPVar9,pPVar13,paVar3);
    }
    else {
      uVar7 = begin((vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)
                    param_1);
      uVar10 = end((vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)
                   param_1);
      uVar11 = begin(this);
      uVar7 = copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>>
                        (uVar7,uVar10,uVar11);
      uVar10 = end(this);
      uVar11 = _Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::
               _M_get_Tp_allocator((_Vector_base<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>
                                    *)this);
      _Destroy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::Part*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>,AlibabaCloud::OSS::Part>
                (uVar7,uVar10,uVar11);
    }
  }
  *(uint *)(this + 4) = *(int *)this + uVar5 * 0x48;
  return this;
}

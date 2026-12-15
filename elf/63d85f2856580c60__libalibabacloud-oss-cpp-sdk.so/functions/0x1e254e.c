// 功能：vector：执行赋值操作。
// 名称：operator=
// 地址：0x1e254e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001e2636 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier>
   >::TEMPNAMEPLACEHOLDERVALUE(std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier> > const&) */

vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>> *
__thiscall
std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
::operator=(vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
            *this,vector *param_1)

{
  char cVar1;
  int iVar2;
  allocator *paVar3;
  allocator *paVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
  *pvVar8;
  ObjectIdentifier *pOVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  bool bVar12;
  ObjectIdentifier *pOVar13;
  int iVar14;
  ObjectIdentifier *pOVar15;

  if (param_1 == (vector *)this) {
    return this;
  }
  iVar2 = __gnu_cxx::
          __alloc_traits<std::allocator<AlibabaCloud::OSS::ObjectIdentifier>,AlibabaCloud::OSS::ObjectIdentifier>
          ::_S_propagate_on_copy_assign();
  if (iVar2 == 0) goto LAB_001e2600;
  cVar1 = __gnu_cxx::
          __alloc_traits<std::allocator<AlibabaCloud::OSS::ObjectIdentifier>,AlibabaCloud::OSS::ObjectIdentifier>
          ::_S_always_equal();
  if (cVar1 == '\x01') {
LAB_001e25a2:
    bVar12 = false;
  }
  else {
    paVar3 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
                         *)this);
    paVar4 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
                         *)param_1);
    iVar2 = std::operator!=(paVar3,paVar4);
    if (iVar2 == 0) goto LAB_001e25a2;
    bVar12 = true;
  }
  if (bVar12) {
    clear(this);
    _Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
    ::_M_deallocate((_Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
                     *)this,*(ObjectIdentifier **)this,
                    (*(int *)(this + 8) - *(int *)this >> 4) * -0x55555555);
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
    *(undefined4 *)(this + 8) = 0;
  }
  paVar3 = (allocator *)
           _Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
                       *)this);
  paVar4 = (allocator *)
           _Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
                       *)param_1);
  __alloc_on_copy<std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>(paVar3,paVar4);
LAB_001e2600:
  uVar5 = size((vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
                *)param_1);
  uVar6 = capacity(this);
  if (uVar6 < uVar5) {
    uVar7 = begin((vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
                   *)param_1);
    pvVar8 = (vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
              *)end((vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
                     *)param_1);
    pOVar9 = _M_allocate_and_copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>>
                       (pvVar8,uVar5,uVar7,pvVar8);
    pOVar13 = *(ObjectIdentifier **)this;
    pOVar15 = *(ObjectIdentifier **)(this + 4);
    paVar3 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
                         *)this);
    _Destroy<AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier>
              (pOVar13,pOVar15,paVar3);
    _Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
    ::_M_deallocate((_Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
                     *)this,*(ObjectIdentifier **)this,
                    (*(int *)(this + 8) - *(int *)this >> 4) * -0x55555555);
    *(ObjectIdentifier **)this = pOVar9;
    *(uint *)(this + 8) = *(int *)this + uVar5 * 0x30;
  }
  else {
    uVar6 = size(this);
    if (uVar6 < uVar5) {
      pOVar9 = *(ObjectIdentifier **)param_1;
      iVar14 = *(int *)param_1;
      iVar2 = size(this);
      copy<AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier*>
                (pOVar9,(ObjectIdentifier *)(iVar14 + iVar2 * 0x30),*(ObjectIdentifier **)this);
      iVar14 = *(int *)param_1;
      iVar2 = size(this);
      pOVar9 = *(ObjectIdentifier **)(param_1 + 4);
      pOVar13 = *(ObjectIdentifier **)(this + 4);
      paVar3 = (allocator *)
               _Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
               ::_M_get_Tp_allocator
                         ((_Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
                           *)this);
      __uninitialized_copy_a<AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier*,AlibabaCloud::OSS::ObjectIdentifier>
                ((ObjectIdentifier *)(iVar14 + iVar2 * 0x30),pOVar9,pOVar13,paVar3);
    }
    else {
      uVar7 = begin((vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
                     *)param_1);
      uVar10 = end((vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
                    *)param_1);
      uVar11 = begin(this);
      uVar7 = copy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier_const*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>>
                        (uVar7,uVar10,uVar11);
      uVar10 = end(this);
      uVar11 = _Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
               ::_M_get_Tp_allocator
                         ((_Vector_base<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
                           *)this);
      _Destroy<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::ObjectIdentifier*,std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>>,AlibabaCloud::OSS::ObjectIdentifier>
                (uVar7,uVar10,uVar11);
    }
  }
  *(uint *)(this + 4) = *(int *)this + uVar5 * 0x30;
  return this;
}

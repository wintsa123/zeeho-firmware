// 功能：vector：重新分配存储空间并插入元素。
// 名称：_M_realloc_insert<AlibabaCloud::OSS::DeletedObject_const&>
// 地址：0x1e3ffc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::vector<AlibabaCloud::OSS::DeletedObject,
   std::allocator<AlibabaCloud::OSS::DeletedObject>
   >::_M_realloc_insert<AlibabaCloud::OSS::DeletedObject
   const&>(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::DeletedObject*,
   std::vector<AlibabaCloud::OSS::DeletedObject, std::allocator<AlibabaCloud::OSS::DeletedObject> >
   >, AlibabaCloud::OSS::DeletedObject const&) */

void __thiscall
std::vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>::
_M_realloc_insert<AlibabaCloud::OSS::DeletedObject_const&>
          (vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
           *this,undefined4 param_2,type *param_3)

{
  vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>> *pvVar1;
  char cVar2;
  DeletedObject *pDVar3;
  int iVar4;
  undefined4 *puVar5;
  allocator *paVar6;
  DeletedObject *pDVar7;
  undefined4 local_38;
  vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
  *local_34;
  undefined4 local_2c;
  DeletedObject *local_28;
  int local_24;
  DeletedObject *local_20;
  DeletedObject *local_1c;
  uint local_18;
  DeletedObject *local_14;

  local_38 = param_2;
  local_34 = this;
  local_18 = _M_check_len(this,1,"vector::_M_realloc_insert");
  local_1c = *(DeletedObject **)local_34;
  local_20 = *(DeletedObject **)(local_34 + 4);
  local_2c = begin(local_34);
  local_24 = __gnu_cxx::operator-((__normal_iterator *)&local_38,(__normal_iterator *)&local_2c);
  local_28 = (DeletedObject *)
             _Vector_base<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
             ::_M_allocate((_Vector_base<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
                            *)local_34,local_18);
  pvVar1 = local_34;
  pDVar7 = local_28 + local_24 * 0x4c;
  local_14 = local_28;
  pDVar3 = forward<AlibabaCloud::OSS::DeletedObject_const&>(param_3);
  allocator_traits<std::allocator<AlibabaCloud::OSS::DeletedObject>>::
  construct<AlibabaCloud::OSS::DeletedObject,AlibabaCloud::OSS::DeletedObject_const&>
            ((allocator *)pvVar1,pDVar7,pDVar3);
  local_14 = (DeletedObject *)0x0;
  iVar4 = _S_use_relocate();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::DeletedObject*,std::vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::DeletedObject*,std::vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>>
                     *)&local_38);
    pDVar3 = (DeletedObject *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::DeletedObject*,AlibabaCloud::OSS::DeletedObject*,std::allocator<AlibabaCloud::OSS::DeletedObject>>
                         (local_1c,pDVar3,local_28,paVar6);
    local_14 = local_14 + 0x4c;
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::DeletedObject*,std::vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::DeletedObject*,std::vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>>
                     *)&local_38);
    pDVar3 = (DeletedObject *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
                         *)local_34);
    local_14 = __uninitialized_move_if_noexcept_a<AlibabaCloud::OSS::DeletedObject*,AlibabaCloud::OSS::DeletedObject*,std::allocator<AlibabaCloud::OSS::DeletedObject>>
                         (pDVar3,local_20,local_14,paVar6);
  }
  else {
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::DeletedObject*,std::vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::DeletedObject*,std::vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>>
                     *)&local_38);
    pDVar3 = (DeletedObject *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
                         *)local_34);
    iVar4 = _S_relocate(local_1c,pDVar3,local_28,paVar6);
    local_14 = (DeletedObject *)(iVar4 + 0x4c);
    puVar5 = (undefined4 *)
             __gnu_cxx::
             __normal_iterator<AlibabaCloud::OSS::DeletedObject*,std::vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>>
             ::base((__normal_iterator<AlibabaCloud::OSS::DeletedObject*,std::vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>>
                     *)&local_38);
    pDVar3 = (DeletedObject *)*puVar5;
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
                         *)local_34);
    local_14 = (DeletedObject *)_S_relocate(pDVar3,local_20,local_14,paVar6);
  }
  cVar2 = _S_use_relocate();
  if (cVar2 != '\x01') {
    paVar6 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
                         *)local_34);
    _Destroy<AlibabaCloud::OSS::DeletedObject*,AlibabaCloud::OSS::DeletedObject>
              (local_1c,local_20,paVar6);
  }
  _Vector_base<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>::
  _M_deallocate((_Vector_base<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
                 *)local_34,local_1c,(*(int *)(local_34 + 8) - (int)local_1c >> 2) * 0x286bca1b);
  *(DeletedObject **)local_34 = local_28;
  *(DeletedObject **)(local_34 + 4) = local_14;
  *(DeletedObject **)(local_34 + 8) = local_28 + local_18 * 0x4c;
  return;
}

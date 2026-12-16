// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x1fa0fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x001fa162 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField>
   >::vector(std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField> > const&) */

vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
* __thiscall
std::
vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
::vector(vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
         *this,vector *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  InventoryOptionalField *pIVar4;
  undefined4 uVar5;
  allocator aaStack_1c [8];

  uVar1 = size((vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
                *)param_1);
  _Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
  ::_M_get_Tp_allocator
            ((_Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
              *)param_1);
  __gnu_cxx::
  __alloc_traits<std::allocator<AlibabaCloud::OSS::InventoryOptionalField>,AlibabaCloud::OSS::InventoryOptionalField>
  ::_S_select_on_copy(aaStack_1c);
  _Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
  ::_Vector_base((_Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
                  *)this,uVar1,aaStack_1c);
  allocator<AlibabaCloud::OSS::InventoryOptionalField>::~allocator
            ((allocator<AlibabaCloud::OSS::InventoryOptionalField> *)aaStack_1c);
  begin((vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
         *)param_1);
  uVar2 = end((vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
               *)param_1);
  uVar5 = *(undefined4 *)this;
  uVar3 = _Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
          ::_M_get_Tp_allocator
                    ((_Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
                      *)this);
  pIVar4 = __uninitialized_copy_a<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField_const*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>,AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField>
                     (uVar3,uVar2,uVar5,uVar3);
  *(InventoryOptionalField **)(this + 4) = pIVar4;
  return this;
}

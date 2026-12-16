// 功能：实现 _M_erase_at_end：清理、释放相关资源或注销对象；调用 _M_get_Tp_allocator，根据条件分支处理，读写参数对象字段。
// 名称：_M_erase_at_end
// 地址：0x1e9b6a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField>
   >::_M_erase_at_end(AlibabaCloud::OSS::InventoryOptionalField*) */

void __thiscall
std::
vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
::_M_erase_at_end(vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
                  *this,InventoryOptionalField *param_1)

{
  allocator *paVar1;
  InventoryOptionalField *pIVar2;

  if (*(int *)(this + 4) - (int)param_1 >> 2 != 0) {
    pIVar2 = *(InventoryOptionalField **)(this + 4);
    paVar1 = (allocator *)
             _Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
             ::_M_get_Tp_allocator
                       ((_Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
                         *)this);
    _Destroy<AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField>
              (param_1,pIVar2,paVar1);
    *(InventoryOptionalField **)(this + 4) = param_1;
  }
  return;
}

// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x1981f2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::InventoryConfiguration,
   std::allocator<AlibabaCloud::OSS::InventoryConfiguration> >::~vector() */

vector<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
* __thiscall
std::
vector<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
::~vector(vector<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
          *this)

{
  allocator *paVar1;
  InventoryConfiguration *pIVar2;
  InventoryConfiguration *pIVar3;

  pIVar2 = *(InventoryConfiguration **)this;
  pIVar3 = *(InventoryConfiguration **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
                       *)this);
  _Destroy<AlibabaCloud::OSS::InventoryConfiguration*,AlibabaCloud::OSS::InventoryConfiguration>
            (pIVar2,pIVar3,paVar1);
  _Vector_base<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
  ::~_Vector_base((_Vector_base<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
                   *)this);
  return this;
}

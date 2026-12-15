// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2be960
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::InventoryOptionalField,
   std::allocator<Aws::S3::Model::InventoryOptionalField> >::~vector() */

vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
* __thiscall
std::
vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
::~vector(vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
          *this)

{
  allocator *paVar1;
  InventoryOptionalField *pIVar2;
  InventoryOptionalField *pIVar3;

  pIVar2 = *(InventoryOptionalField **)this;
  pIVar3 = *(InventoryOptionalField **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
                       *)this);
  _Destroy<Aws::S3::Model::InventoryOptionalField*,Aws::S3::Model::InventoryOptionalField>
            (pIVar2,pIVar3,paVar1);
  _Vector_base<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
  ::~_Vector_base((_Vector_base<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
                   *)this);
  return this;
}

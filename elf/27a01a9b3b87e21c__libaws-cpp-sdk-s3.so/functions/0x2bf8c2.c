// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2bf8c2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::InventoryConfiguration,
   std::allocator<Aws::S3::Model::InventoryConfiguration> >::~vector() */

vector<Aws::S3::Model::InventoryConfiguration,std::allocator<Aws::S3::Model::InventoryConfiguration>>
* __thiscall
std::
vector<Aws::S3::Model::InventoryConfiguration,std::allocator<Aws::S3::Model::InventoryConfiguration>>
::~vector(vector<Aws::S3::Model::InventoryConfiguration,std::allocator<Aws::S3::Model::InventoryConfiguration>>
          *this)

{
  allocator *paVar1;
  InventoryConfiguration *pIVar2;
  InventoryConfiguration *pIVar3;

  pIVar2 = *(InventoryConfiguration **)this;
  pIVar3 = *(InventoryConfiguration **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::InventoryConfiguration,std::allocator<Aws::S3::Model::InventoryConfiguration>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<Aws::S3::Model::InventoryConfiguration,std::allocator<Aws::S3::Model::InventoryConfiguration>>
                       *)this);
  _Destroy<Aws::S3::Model::InventoryConfiguration*,Aws::S3::Model::InventoryConfiguration>
            (pIVar2,pIVar3,paVar1);
  _Vector_base<Aws::S3::Model::InventoryConfiguration,std::allocator<Aws::S3::Model::InventoryConfiguration>>
  ::~_Vector_base((_Vector_base<Aws::S3::Model::InventoryConfiguration,std::allocator<Aws::S3::Model::InventoryConfiguration>>
                   *)this);
  return this;
}

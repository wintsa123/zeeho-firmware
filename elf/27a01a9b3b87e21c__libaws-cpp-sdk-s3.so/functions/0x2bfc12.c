// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2bfc12
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::OptionalObjectAttributes,
   std::allocator<Aws::S3::Model::OptionalObjectAttributes> >::~vector() */

vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>
* __thiscall
std::
vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>
::~vector(vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>
          *this)

{
  allocator *paVar1;
  OptionalObjectAttributes *pOVar2;
  OptionalObjectAttributes *pOVar3;

  pOVar2 = *(OptionalObjectAttributes **)this;
  pOVar3 = *(OptionalObjectAttributes **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>
                       *)this);
  _Destroy<Aws::S3::Model::OptionalObjectAttributes*,Aws::S3::Model::OptionalObjectAttributes>
            (pOVar2,pOVar3,paVar1);
  _Vector_base<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>
  ::~_Vector_base((_Vector_base<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>
                   *)this);
  return this;
}

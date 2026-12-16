// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2bf816
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::IntelligentTieringConfiguration,
   std::allocator<Aws::S3::Model::IntelligentTieringConfiguration> >::~vector() */

vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
* __thiscall
std::
vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
::~vector(vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
          *this)

{
  allocator *paVar1;
  IntelligentTieringConfiguration *pIVar2;
  IntelligentTieringConfiguration *pIVar3;

  pIVar2 = *(IntelligentTieringConfiguration **)this;
  pIVar3 = *(IntelligentTieringConfiguration **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
                       *)this);
  _Destroy<Aws::S3::Model::IntelligentTieringConfiguration*,Aws::S3::Model::IntelligentTieringConfiguration>
            (pIVar2,pIVar3,paVar1);
  _Vector_base<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
  ::~_Vector_base((_Vector_base<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
                   *)this);
  return this;
}

// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2beb64
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::LambdaFunctionConfiguration,
   std::allocator<Aws::S3::Model::LambdaFunctionConfiguration> >::~vector() */

vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
* __thiscall
std::
vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
::~vector(vector<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
          *this)

{
  allocator *paVar1;
  LambdaFunctionConfiguration *pLVar2;
  LambdaFunctionConfiguration *pLVar3;

  pLVar2 = *(LambdaFunctionConfiguration **)this;
  pLVar3 = *(LambdaFunctionConfiguration **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
                       *)this);
  _Destroy<Aws::S3::Model::LambdaFunctionConfiguration*,Aws::S3::Model::LambdaFunctionConfiguration>
            (pLVar2,pLVar3,paVar1);
  _Vector_base<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
  ::~_Vector_base((_Vector_base<Aws::S3::Model::LambdaFunctionConfiguration,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
                   *)this);
  return this;
}

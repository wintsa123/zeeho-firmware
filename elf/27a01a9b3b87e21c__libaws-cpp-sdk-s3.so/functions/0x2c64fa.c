// 功能：构造 IntelligentTieringAndOperator 对象。
// 名称：IntelligentTieringAndOperator
// 地址：0x2c64fa
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::IntelligentTieringAndOperator::IntelligentTieringAndOperator(Aws::S3::Model::IntelligentTieringAndOperator&&)
    */

IntelligentTieringAndOperator * __thiscall
Aws::S3::Model::IntelligentTieringAndOperator::IntelligentTieringAndOperator
          (IntelligentTieringAndOperator *this,IntelligentTieringAndOperator *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::vector
            ((vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *)(this + 0x1c),
             (vector *)(param_1 + 0x1c));
  this[0x28] = param_1[0x28];
  return this;
}

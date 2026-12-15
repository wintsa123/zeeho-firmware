// 功能：构造 CommonPrefix 对象。
// 名称：CommonPrefix
// 地址：0x2f251a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CommonPrefix::CommonPrefix(Aws::S3::Model::CommonPrefix&&) */

CommonPrefix * __thiscall
Aws::S3::Model::CommonPrefix::CommonPrefix(CommonPrefix *this,CommonPrefix *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  return this;
}

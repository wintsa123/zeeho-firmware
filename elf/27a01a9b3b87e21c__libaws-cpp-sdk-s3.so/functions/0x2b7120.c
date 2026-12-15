// 功能：返回表达式 this + 0xa4 的值。
// 名称：GetRequestRoute[abi:cxx11]
// 地址：0x2b7120
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::WriteGetObjectResponseRequest::GetRequestRoute[abi:cxx11]() const */

WriteGetObjectResponseRequest * __thiscall
Aws::S3::Model::WriteGetObjectResponseRequest::GetRequestRoute_abi_cxx11_
          (WriteGetObjectResponseRequest *this)

{
  return this + 0xa4;
}

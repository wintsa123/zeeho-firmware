// 功能：读取并返回 this 偏移 0x7c 处的字段。
// 名称：GetResponseCode
// 地址：0x2db9b2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::S3::S3Errors>::GetResponseCode() const */

undefined4 __thiscall
Aws::Client::AWSError<Aws::S3::S3Errors>::GetResponseCode(AWSError<Aws::S3::S3Errors> *this)

{
  return *(undefined4 *)(this + 0x7c);
}

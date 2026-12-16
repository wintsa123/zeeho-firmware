// 功能：构造 AbortIncompleteMultipartUpload 对象。
// 名称：AbortIncompleteMultipartUpload
// 地址：0x1caaee
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AbortIncompleteMultipartUpload::AbortIncompleteMultipartUpload(Aws::Utils::Xml::XmlNode
   const&) */

AbortIncompleteMultipartUpload * __thiscall
Aws::S3::Model::AbortIncompleteMultipartUpload::AbortIncompleteMultipartUpload
          (AbortIncompleteMultipartUpload *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (AbortIncompleteMultipartUpload)0x0;
  operator=(this,param_1);
  return this;
}

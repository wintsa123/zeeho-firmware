// 功能：构造 CompletedMultipartUpload 对象。
// 名称：CompletedMultipartUpload
// 地址：0x1d2184
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CompletedMultipartUpload::CompletedMultipartUpload(Aws::Utils::Xml::XmlNode
   const&) */

CompletedMultipartUpload * __thiscall
Aws::S3::Model::CompletedMultipartUpload::CompletedMultipartUpload
          (CompletedMultipartUpload *this,XmlNode *param_1)

{
  std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>::vector
            ((vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>> *)
             this);
  this[0xc] = (CompletedMultipartUpload)0x0;
  operator=(this,param_1);
  return this;
}

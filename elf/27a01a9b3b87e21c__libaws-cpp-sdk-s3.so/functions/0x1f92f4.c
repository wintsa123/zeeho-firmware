// 功能：构造 ListBucketIntelligentTieringConfigurationsResult 对象。
// 名称：ListBucketIntelligentTieringConfigurationsResult
// 地址：0x1f92f4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult::ListBucketIntelligentTieringConfigurationsResult(Aws::AmazonWebServiceResult<Aws::Utils::Xml::XmlDocument>
   const&) */

ListBucketIntelligentTieringConfigurationsResult * __thiscall
Aws::S3::Model::ListBucketIntelligentTieringConfigurationsResult::
ListBucketIntelligentTieringConfigurationsResult
          (ListBucketIntelligentTieringConfigurationsResult *this,AmazonWebServiceResult *param_1)

{
  *this = (ListBucketIntelligentTieringConfigurationsResult)0x0;
  std::__cxx11::string::string((string *)(this + 4));
  std::__cxx11::string::string((string *)(this + 0x1c));
  std::
  vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
  ::vector((vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
            *)(this + 0x34));
  std::__cxx11::string::string((string *)(this + 0x40));
  operator=(this,param_1);
  return this;
}

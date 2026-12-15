// 功能：实现 AddToNode：设置、写入或发送数据；调用 Aws::S3::Model::StorageClassAnalysisDataExport::AddToNode、std::__cxx11::stringstream::stringstream、allocator、std::__cxx11::string::string、Aws::Utils::Xml::XmlNode::CreateChildElement，使用字符串 "OutputSchemaVersion"，根据条件分支处理，读写参数对象字段。
// 名称：AddToNode
// 地址：0x221878
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::StorageClassAnalysisDataExport::AddToNode(Aws::Utils::Xml::XmlNode&) const */

void Aws::S3::Model::StorageClassAnalysisDataExport::AddToNode(XmlNode *param_1)

{
  string asStack_138 [8];
  string asStack_130 [8];
  stringstream asStack_128 [208];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  StorageClassAnalysisSchemaVersionMapper aSStack_3c [24];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::__cxx11::stringstream::stringstream(asStack_128);
  if (param_1[4] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_58,"OutputSchemaVersion",aaStack_40);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_130);
    std::__cxx11::string::~string(asStack_58);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
    StorageClassAnalysisSchemaVersionMapper::GetNameForStorageClassAnalysisSchemaVersion_abi_cxx11_
              (aSStack_3c,*(undefined4 *)param_1);
    Aws::Utils::Xml::XmlNode::SetText(asStack_130);
    std::__cxx11::string::~string((string *)aSStack_3c);
  }
  if (param_1[0x68] != (XmlNode)0x0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_24,"Destination",aaStack_c);
    Aws::Utils::Xml::XmlNode::CreateChildElement(asStack_138);
    std::__cxx11::string::~string(asStack_24);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
    AnalyticsExportDestination::AddToNode(param_1 + 8);
  }
  std::__cxx11::stringstream::~stringstream(asStack_128);
  return;
}

// 功能：实现 payload[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::SetBucketQosInfoRequest::payload_abi_cxx11_、std::__cxx11::string::string、std::__cxx11::string::append、QosConfiguration::TotalUploadBandwidth、std::__cxx11::to_string，返回处理结果。
// 名称：payload[abi:cxx11]
// 地址：0x20f1b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetBucketQosInfoRequest::payload[abi:cxx11]() const */

string * AlibabaCloud::OSS::SetBucketQosInfoRequest::payload_abi_cxx11_(void)

{
  string *in_r0;
  int in_r1;
  string asStack_e0 [24];
  string asStack_c8 [24];
  string asStack_b0 [24];
  string asStack_98 [24];
  string asStack_80 [24];
  string asStack_68 [24];
  string asStack_50 [24];
  string asStack_38 [24];
  string asStack_20 [24];

  std::__cxx11::string::string(in_r0);
  std::__cxx11::string::append((char *)in_r0);
  std::__cxx11::string::append((char *)in_r0);
  std::__cxx11::string::append((char *)in_r0);
  QosConfiguration::TotalUploadBandwidth((QosConfiguration *)(in_r1 + 0x78));
  std::__cxx11::to_string(CONCAT44(asStack_e0,asStack_e0));
  std::__cxx11::string::append(in_r0);
  std::__cxx11::string::~string(asStack_e0);
  std::__cxx11::string::append((char *)in_r0);
  std::__cxx11::string::append((char *)in_r0);
  QosConfiguration::IntranetUploadBandwidth((QosConfiguration *)(in_r1 + 0x78));
  std::__cxx11::to_string(CONCAT44(asStack_c8,asStack_c8));
  std::__cxx11::string::append(in_r0);
  std::__cxx11::string::~string(asStack_c8);
  std::__cxx11::string::append((char *)in_r0);
  std::__cxx11::string::append((char *)in_r0);
  QosConfiguration::ExtranetUploadBandwidth((QosConfiguration *)(in_r1 + 0x78));
  std::__cxx11::to_string(CONCAT44(asStack_b0,asStack_b0));
  std::__cxx11::string::append(in_r0);
  std::__cxx11::string::~string(asStack_b0);
  std::__cxx11::string::append((char *)in_r0);
  std::__cxx11::string::append((char *)in_r0);
  QosConfiguration::TotalDownloadBandwidth((QosConfiguration *)(in_r1 + 0x78));
  std::__cxx11::to_string(CONCAT44(asStack_98,asStack_98));
  std::__cxx11::string::append(in_r0);
  std::__cxx11::string::~string(asStack_98);
  std::__cxx11::string::append((char *)in_r0);
  std::__cxx11::string::append((char *)in_r0);
  QosConfiguration::IntranetDownloadBandwidth((QosConfiguration *)(in_r1 + 0x78));
  std::__cxx11::to_string(CONCAT44(asStack_80,asStack_80));
  std::__cxx11::string::append(in_r0);
  std::__cxx11::string::~string(asStack_80);
  std::__cxx11::string::append((char *)in_r0);
  std::__cxx11::string::append((char *)in_r0);
  QosConfiguration::ExtranetDownloadBandwidth((QosConfiguration *)(in_r1 + 0x78));
  std::__cxx11::to_string(CONCAT44(asStack_68,asStack_68));
  std::__cxx11::string::append(in_r0);
  std::__cxx11::string::~string(asStack_68);
  std::__cxx11::string::append((char *)in_r0);
  std::__cxx11::string::append((char *)in_r0);
  QosConfiguration::TotalQps((QosConfiguration *)(in_r1 + 0x78));
  std::__cxx11::to_string(CONCAT44(asStack_50,asStack_50));
  std::__cxx11::string::append(in_r0);
  std::__cxx11::string::~string(asStack_50);
  std::__cxx11::string::append((char *)in_r0);
  std::__cxx11::string::append((char *)in_r0);
  QosConfiguration::IntranetQps((QosConfiguration *)(in_r1 + 0x78));
  std::__cxx11::to_string(CONCAT44(asStack_38,asStack_38));
  std::__cxx11::string::append(in_r0);
  std::__cxx11::string::~string(asStack_38);
  std::__cxx11::string::append((char *)in_r0);
  std::__cxx11::string::append((char *)in_r0);
  QosConfiguration::ExtranetQps((QosConfiguration *)(in_r1 + 0x78));
  std::__cxx11::to_string(CONCAT44(asStack_20,asStack_20));
  std::__cxx11::string::append(in_r0);
  std::__cxx11::string::~string(asStack_20);
  std::__cxx11::string::append((char *)in_r0);
  std::__cxx11::string::append((char *)in_r0);
  return in_r0;
}

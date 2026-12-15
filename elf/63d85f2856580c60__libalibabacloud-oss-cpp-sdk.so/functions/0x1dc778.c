// 功能：实现 payload[abi:cxx11]：处理相关业务逻辑；调用 AlibabaCloud::OSS::CompleteMultipartUploadRequest::payload_abi_cxx11_、std::__cxx11::stringstream::stringstream、begin、end、Part::PartNumber，使用字符串 "<CompleteMultipartUpload>"，包含循环遍历，返回处理结果。
// 名称：payload[abi:cxx11]
// 地址：0x1dc778
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::CompleteMultipartUploadRequest::payload[abi:cxx11]() const */

undefined4 AlibabaCloud::OSS::CompleteMultipartUploadRequest::payload_abi_cxx11_(void)

{
  bool bVar1;
  undefined4 in_r0;
  ostream *poVar2;
  int iVar3;
  string *psVar4;
  int in_r1;
  undefined4 local_108;
  undefined4 local_104;
  stringstream asStack_100 [8];
  ostream aoStack_f8 [200];
  __cxx11 a_Stack_30 [24];
  Part *local_18;
  vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *local_14;

  std::__cxx11::stringstream::stringstream(asStack_100);
  poVar2 = std::operator<<(aoStack_f8,"<CompleteMultipartUpload>");
  std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
  local_14 = (vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *)
             (in_r1 + 0x90);
  local_104 = std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::begin
                        (local_14);
  local_108 = std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::end
                        (local_14);
  while (bVar1 = __gnu_cxx::operator!=
                           ((__normal_iterator *)&local_104,(__normal_iterator *)&local_108), bVar1)
  {
    local_18 = (Part *)__gnu_cxx::
                       __normal_iterator<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                       ::operator*((__normal_iterator<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                                    *)&local_104);
    poVar2 = std::operator<<(aoStack_f8,"<Part>");
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
    std::operator<<(aoStack_f8,"  <PartNumber>");
    iVar3 = Part::PartNumber(local_18);
    std::__cxx11::to_string(a_Stack_30,iVar3);
    std::operator<<(aoStack_f8,(string *)a_Stack_30);
    std::__cxx11::string::~string((string *)a_Stack_30);
    poVar2 = std::operator<<(aoStack_f8,"</PartNumber>");
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
    std::operator<<(aoStack_f8,"  <ETag>");
    psVar4 = (string *)Part::ETag_abi_cxx11_(local_18);
    std::operator<<(aoStack_f8,psVar4);
    poVar2 = std::operator<<(aoStack_f8,"</ETag>");
    std::ostream::operator<<(poVar2,std::endl<char,std::char_traits<char>>);
    std::operator<<(aoStack_f8,"</Part>");
    __gnu_cxx::
    __normal_iterator<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
    ::operator++((__normal_iterator<AlibabaCloud::OSS::Part_const*,std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>>
                  *)&local_104);
  }
  std::operator<<(aoStack_f8,"</CompleteMultipartUpload>");
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_100);
  return in_r0;
}

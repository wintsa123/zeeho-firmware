// 功能：按 scheme、authority、path、query 顺序拼出完整 URI 字符串，路径编码方式由布尔参数选择
// 名称：GetURIString[abi:cxx11]
// 地址：0x324288
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::URI::GetURIString[abi:cxx11](bool) const */

bool Aws::Http::URI::GetURIString_abi_cxx11_(bool param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  ostream *poVar4;
  int *in_r1;
  char in_r2;
  stringstream asStack_f8 [8];
  ostream aoStack_f0 [200];
  string asStack_28 [28];

  iVar2 = std::__cxx11::string::size();
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("m_authority.size() > 0",
                  "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/http/URI.cpp"
                  ,0x18e,"Aws::String Aws::Http::URI::GetURIString(bool) const");
  }
  std::__cxx11::stringstream::stringstream(asStack_f8);
  pcVar3 = (char *)SchemeMapper::ToString(*in_r1);
  poVar4 = std::operator<<(aoStack_f0,pcVar3);
  poVar4 = std::operator<<(poVar4,SEPARATOR);
  std::operator<<(poVar4,(string *)(in_r1 + 1));
  if ((*in_r1 == 0) && ((short)in_r1[7] != 0x50)) {
    poVar4 = std::operator<<(aoStack_f0,":");
    std::ostream::operator<<(poVar4,*(ushort *)(in_r1 + 7));
  }
  else if ((*in_r1 == 1) && ((short)in_r1[7] != 0x1bb)) {
    poVar4 = std::operator<<(aoStack_f0,":");
    std::ostream::operator<<(poVar4,*(ushort *)(in_r1 + 7));
  }
  cVar1 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::empty
                    ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                     (in_r1 + 8));
  if (cVar1 != '\x01') {
    GetURLEncodedPathRFC3986_abi_cxx11_();
    std::operator<<(aoStack_f0,asStack_28);
    std::__cxx11::string::~string(asStack_28);
  }
  if (in_r2 != '\0') {
    std::operator<<(aoStack_f0,(string *)(in_r1 + 0xc));
  }
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_f8);
  return param_1;
}

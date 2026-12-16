// 功能：内部函数：作为内部辅助例程执行数据处理；调用 allocator、std::__cxx11::string::string、std::__cxx11::string::find、std::__cxx11::string::rfind、std::__cxx11::string::substr，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001d4e1c
// 地址：0x1d4e1c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int FUN_001d4e1c(char *param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  HttpMessage *this;
  undefined8 uVar3;
  undefined4 local_90;
  undefined4 uStack_8c;
  string asStack_88 [24];
  string asStack_70 [24];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_1c = param_2 * param_3;
  local_18 = param_4;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_58,param_1,aaStack_40);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
  local_20 = std::__cxx11::string::find((char)asStack_58,0x3a);
  if (local_20 != -1) {
    local_14 = std::__cxx11::string::rfind((char)asStack_58,0xd);
    if (local_14 != -1) {
      local_14 = (local_14 - local_20) + -2;
    }
    std::__cxx11::string::substr((uint)asStack_70,(uint)asStack_58);
    std::__cxx11::string::substr((uint)asStack_88,(uint)asStack_58);
    AlibabaCloud::OSS::HttpMessage::setHeader
              (*(HttpMessage **)(local_18 + 0xc),asStack_70,asStack_88);
    std::__cxx11::string::~string(asStack_88);
    std::__cxx11::string::~string(asStack_70);
  }
  pcVar1 = AlibabaCloud::OSS::Http::CONTENT_LENGTH;
  if (((local_1c == 2) && (*param_1 == '\r')) && (param_1[1] == '\n')) {
    this = *(HttpMessage **)(local_18 + 0xc);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_3c,pcVar1,aaStack_24);
    iVar2 = AlibabaCloud::OSS::HttpMessage::hasHeader(this,asStack_3c);
    std::__cxx11::string::~string(asStack_3c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
    if (iVar2 != 0) {
      curl_easy_getinfo(*(undefined4 *)(local_18 + 4),0x30000f,&local_90);
      uVar3 = __aeabi_d2lz(local_90,uStack_8c);
      *(undefined8 *)(local_18 + 0x18) = uVar3;
    }
  }
  iVar2 = local_1c;
  std::__cxx11::string::~string(asStack_58);
  return iVar2;
}

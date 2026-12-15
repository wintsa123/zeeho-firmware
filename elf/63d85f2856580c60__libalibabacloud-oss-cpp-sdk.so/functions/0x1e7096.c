// 功能：GetBucketCorsResult：执行赋值操作。
// 名称：operator=
// 地址：0x1e7096
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketCorsResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&) */

GetBucketCorsResult * __thiscall
AlibabaCloud::OSS::GetBucketCorsResult::operator=(GetBucketCorsResult *this,string *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  CORSRule aCStack_284 [52];
  undefined1 auStack_250 [448];
  string asStack_90 [24];
  allocator aaStack_78 [4];
  string asStack_74 [24];
  allocator aaStack_5c [4];
  string asStack_58 [24];
  allocator aaStack_40 [4];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  FUN_001d158a(auStack_250,1,0,auStack_250,param_1);
  uVar2 = std::__cxx11::string::c_str();
  uVar3 = std::__cxx11::string::size();
  local_1c = FUN_001d1bb0(auStack_250,uVar2,uVar3);
  if (local_1c != 0) goto LAB_001e7424;
  local_20 = FUN_001914ce(auStack_250);
  if (local_20 == 0) {
LAB_001e7124:
    bVar1 = false;
  }
  else {
    pcVar4 = (char *)FUN_001914b4(local_20);
    iVar5 = strncmp("CORSConfiguration",pcVar4,0x11);
    if (iVar5 != 0) goto LAB_001e7124;
    bVar1 = true;
  }
  if (bVar1) {
    for (local_14 = FUN_00191498(local_20,"CORSRule"); local_14 != 0;
        local_14 = FUN_001e3e8a(local_14,"CORSRule")) {
      local_18 = FUN_00191498(local_14,0);
      CORSRule::CORSRule(aCStack_284);
      for (; local_18 != 0; local_18 = FUN_001e3e8a(local_18,0)) {
        pcVar4 = (char *)FUN_001914b4(local_18);
        iVar5 = strncmp(pcVar4,"AllowedOrigin",0xd);
        if ((iVar5 == 0) && (iVar5 = FUN_001d0b3c(local_18), iVar5 != 0)) {
          pcVar4 = (char *)FUN_001d0b3c(local_18);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_90,pcVar4,aaStack_78);
          CORSRule::addAllowedOrigin(aCStack_284,asStack_90);
          std::__cxx11::string::~string(asStack_90);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
        }
        pcVar4 = (char *)FUN_001914b4(local_18);
        iVar5 = strncmp(pcVar4,"AllowedMethod",0xd);
        if ((iVar5 == 0) && (iVar5 = FUN_001d0b3c(local_18), iVar5 != 0)) {
          pcVar4 = (char *)FUN_001d0b3c(local_18);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_74,pcVar4,aaStack_5c);
          CORSRule::addAllowedMethod(aCStack_284,asStack_74);
          std::__cxx11::string::~string(asStack_74);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_5c);
        }
        pcVar4 = (char *)FUN_001914b4(local_18);
        iVar5 = strncmp(pcVar4,"AllowedHeader",0xd);
        if ((iVar5 == 0) && (iVar5 = FUN_001d0b3c(local_18), iVar5 != 0)) {
          pcVar4 = (char *)FUN_001d0b3c(local_18);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_58,pcVar4,aaStack_40);
          CORSRule::addAllowedHeader(aCStack_284,asStack_58);
          std::__cxx11::string::~string(asStack_58);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
        }
        pcVar4 = (char *)FUN_001914b4(local_18);
        iVar5 = strncmp(pcVar4,"ExposeHeader",0xc);
        if ((iVar5 == 0) && (iVar5 = FUN_001d0b3c(local_18), iVar5 != 0)) {
          pcVar4 = (char *)FUN_001d0b3c(local_18);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_3c,pcVar4,aaStack_24);
          CORSRule::addExposeHeader(aCStack_284,asStack_3c);
          std::__cxx11::string::~string(asStack_3c);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
        }
        pcVar4 = (char *)FUN_001914b4(local_18);
        iVar5 = strncmp(pcVar4,"MaxAgeSeconds",0xd);
        if ((iVar5 == 0) && (iVar5 = FUN_001d0b3c(local_18), iVar5 != 0)) {
          pcVar4 = (char *)FUN_001d0b3c(local_18);
          iVar5 = atoi(pcVar4);
          CORSRule::setMaxAgeSeconds(aCStack_284,iVar5);
        }
      }
      std::__cxx11::list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
      push_back((list<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *)
                (this + 0x20),aCStack_284);
      CORSRule::~CORSRule(aCStack_284);
    }
    this[4] = (GetBucketCorsResult)0x1;
  }
LAB_001e7424:
  FUN_001d1638(auStack_250);
  return this;
}

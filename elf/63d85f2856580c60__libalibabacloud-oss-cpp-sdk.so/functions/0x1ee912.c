// 功能：GetBucketRefererResult：执行赋值操作。
// 名称：operator=
// 地址：0x1ee912
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketRefererResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&)
    */

GetBucketRefererResult * __thiscall
AlibabaCloud::OSS::GetBucketRefererResult::operator=(GetBucketRefererResult *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  bool bVar5;
  undefined1 auStack_1fc [448];
  string asStack_3c [24];
  allocator aaStack_24 [4];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  FUN_001d158a(auStack_1fc,1,0,auStack_1fc,param_1);
  uVar1 = std::__cxx11::string::c_str();
  uVar2 = std::__cxx11::string::size();
  local_18 = FUN_001d1bb0(auStack_1fc,uVar1,uVar2);
  if (local_18 != 0) goto LAB_001eeab8;
  local_1c = FUN_001914ce(auStack_1fc);
  if (local_1c == 0) {
LAB_001ee99e:
    bVar5 = false;
  }
  else {
    pcVar3 = (char *)FUN_001914b4(local_1c);
    iVar4 = strncmp("RefererConfiguration",pcVar3,0x14);
    if (iVar4 != 0) goto LAB_001ee99e;
    bVar5 = true;
  }
  if (bVar5) {
    local_20 = FUN_00191498(local_1c,"AllowEmptyReferer");
    if ((local_20 == 0) || (iVar4 = FUN_001d0b3c(local_20), iVar4 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar3 = (char *)FUN_001d0b3c(local_20);
      iVar4 = strncmp(pcVar3,"true",4);
      this[0x2c] = (GetBucketRefererResult)(iVar4 == 0);
    }
    local_20 = FUN_00191498(local_1c,"RefererList");
    if (local_20 != 0) {
      for (local_14 = FUN_00191498(local_20,"Referer"); local_14 != 0;
          local_14 = FUN_001e3e8a(local_14,0)) {
        iVar4 = FUN_001d0b3c(local_14);
        if (iVar4 != 0) {
          pcVar3 = (char *)FUN_001d0b3c(local_14);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_3c,pcVar3,aaStack_24);
          std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
                    ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)
                     (this + 0x20),asStack_3c);
          std::__cxx11::string::~string(asStack_3c);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
        }
      }
    }
    this[4] = (GetBucketRefererResult)0x1;
  }
LAB_001eeab8:
  FUN_001d1638(auStack_1fc);
  return this;
}

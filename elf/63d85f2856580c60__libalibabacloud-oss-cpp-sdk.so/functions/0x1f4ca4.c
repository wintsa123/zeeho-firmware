// 功能：GetObjectTaggingResult：执行赋值操作。
// 名称：operator=
// 地址：0x1f4ca4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectTaggingResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&)
    */

GetObjectTaggingResult * __thiscall
AlibabaCloud::OSS::GetObjectTaggingResult::operator=(GetObjectTaggingResult *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  bool bVar5;
  Tag aTStack_24c [48];
  undefined1 auStack_21c [448];
  string asStack_5c [24];
  allocator aaStack_44 [4];
  string asStack_40 [24];
  allocator aaStack_28 [4];
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  FUN_001d158a(auStack_21c,1,0,auStack_21c,param_1);
  uVar1 = std::__cxx11::string::c_str();
  uVar2 = std::__cxx11::string::size();
  local_18 = FUN_001d1bb0(auStack_21c,uVar1,uVar2);
  if (local_18 != 0) goto LAB_001f4eb2;
  local_1c = FUN_001914ce(auStack_21c);
  if (local_1c == 0) {
LAB_001f4d32:
    bVar5 = false;
  }
  else {
    pcVar3 = (char *)FUN_001914b4(local_1c);
    iVar4 = strncmp("Tagging",pcVar3,7);
    if (iVar4 != 0) goto LAB_001f4d32;
    bVar5 = true;
  }
  if (bVar5) {
    local_20 = FUN_00191498(local_1c,"TagSet");
    if (local_20 != 0) {
      for (local_14 = FUN_00191498(local_20,&DAT_00256200); local_14 != 0;
          local_14 = FUN_001e3e8a(local_14,&DAT_00256200)) {
        Tag::Tag(aTStack_24c);
        local_24 = FUN_00191498(local_14,&DAT_00256204);
        if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (bVar5) {
          pcVar3 = (char *)FUN_001d0b3c(local_24);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_5c,pcVar3,aaStack_44);
          Tag::setKey(aTStack_24c,asStack_5c);
          std::__cxx11::string::~string(asStack_5c);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
        }
        local_24 = FUN_00191498(local_14,"Value");
        if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
          bVar5 = false;
        }
        else {
          bVar5 = true;
        }
        if (bVar5) {
          pcVar3 = (char *)FUN_001d0b3c(local_24);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_40,pcVar3,aaStack_28);
          Tag::setValue(aTStack_24c,asStack_40);
          std::__cxx11::string::~string(asStack_40);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
        }
        Tagging::addTag((Tagging *)(this + 0x38),aTStack_24c);
        Tag::~Tag(aTStack_24c);
      }
    }
    this[4] = (GetObjectTaggingResult)0x1;
  }
LAB_001f4eb2:
  FUN_001d1638(auStack_21c);
  return this;
}

// 功能：DeleteObjectsResult：执行赋值操作。
// 名称：operator=
// 地址：0x1e5aca
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectsResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&) */

DeleteObjectsResult * __thiscall
AlibabaCloud::OSS::DeleteObjectsResult::operator=(DeleteObjectsResult *this,string *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  bool bVar5;
  string asStack_25c [24];
  undefined1 auStack_244 [448];
  string asStack_84 [24];
  string asStack_6c [24];
  string asStack_54 [24];
  allocator aaStack_3c [4];
  allocator aaStack_38 [4];
  int local_34;
  char local_2d;
  int local_2c;
  int local_28;
  int local_24;

  iVar1 = std::__cxx11::string::empty();
  if (iVar1 != 0) {
    this[0x20] = (DeleteObjectsResult)0x1;
    this[4] = (DeleteObjectsResult)0x1;
    return this;
  }
  FUN_001d158a(auStack_244,1,0);
  uVar2 = std::__cxx11::string::c_str();
  uVar3 = std::__cxx11::string::size();
  local_28 = FUN_001d1bb0(auStack_244,uVar2,uVar3);
  if (local_28 != 0) goto LAB_001e5d4e;
  local_2c = FUN_001914ce(auStack_244);
  if (local_2c == 0) {
LAB_001e5b80:
    bVar5 = false;
  }
  else {
    pcVar4 = (char *)FUN_001914b4(local_2c);
    iVar1 = strncmp("DeleteResult",pcVar4,0xc);
    if (iVar1 != 0) goto LAB_001e5b80;
    bVar5 = true;
  }
  if (bVar5) {
    std::__cxx11::string::string(asStack_25c);
    local_24 = FUN_00191498(local_2c,"EncodingType");
    if ((local_24 == 0) || (iVar1 = FUN_001d0b3c(local_24), iVar1 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar4 = (char *)FUN_001d0b3c(local_24);
      std::__cxx11::string::operator=(asStack_25c,pcVar4);
    }
    uVar2 = std::__cxx11::string::c_str();
    FUN_0022a6bc(asStack_84,uVar2);
    uVar2 = 3;
    iVar1 = std::__cxx11::string::compare((uint)asStack_84,0,(char *)0x3,0x254124);
    local_2d = iVar1 == 0;
    std::__cxx11::string::~string(asStack_84);
    for (local_24 = FUN_00191498(local_2c,"Deleted","Deleted",local_2c,uVar2); local_24 != 0;
        local_24 = FUN_001e3e8a(local_24,"Deleted")) {
      local_34 = FUN_00191498(local_24,&DAT_00254130,&DAT_00254130,local_24,uVar2);
      if ((local_34 == 0) || (iVar1 = FUN_001d0b3c(local_34), iVar1 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        bVar5 = local_2d == '\0';
        if (bVar5) {
          pcVar4 = (char *)FUN_001d0b3c(local_34);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_6c,pcVar4,aaStack_38);
        }
        else {
          pcVar4 = (char *)FUN_001d0b3c(local_34);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_54,pcVar4,aaStack_3c);
          FUN_002295b8(asStack_6c,asStack_54);
        }
        std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::push_back
                  ((list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0x24),
                   asStack_6c);
        std::__cxx11::string::~string(asStack_6c);
        if (bVar5) {
          std::allocator<char>::~allocator((allocator<char> *)aaStack_38);
        }
        else {
          std::__cxx11::string::~string(asStack_54);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_3c);
        }
      }
    }
    std::__cxx11::string::~string(asStack_25c);
  }
  this[4] = (DeleteObjectsResult)0x1;
LAB_001e5d4e:
  FUN_001d1638(auStack_244);
  return this;
}

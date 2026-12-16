// 功能：DeleteObjectVersionsResult：执行赋值操作。
// 名称：operator=
// 地址：0x1e38f6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DeleteObjectVersionsResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string
   const&) */

DeleteObjectVersionsResult * __thiscall
AlibabaCloud::OSS::DeleteObjectVersionsResult::operator=
          (DeleteObjectVersionsResult *this,string *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  bool bVar5;
  DeletedObject aDStack_2d8 [76];
  string asStack_28c [24];
  undefined1 auStack_274 [448];
  string asStack_b4 [24];
  string asStack_9c [24];
  string asStack_84 [24];
  allocator aaStack_6c [4];
  allocator aaStack_68 [4];
  string asStack_64 [24];
  allocator aaStack_4c [4];
  string asStack_48 [24];
  allocator aaStack_30 [4];
  int local_2c;
  char local_25;
  int local_24;
  int local_20;
  int local_1c;

  iVar1 = std::__cxx11::string::empty();
  if (iVar1 != 0) {
    this[0x20] = (DeleteObjectVersionsResult)0x1;
    this[4] = (DeleteObjectVersionsResult)0x1;
    return this;
  }
  FUN_001d158a(auStack_274,1,0);
  uVar2 = std::__cxx11::string::c_str();
  uVar3 = std::__cxx11::string::size();
  local_20 = FUN_001d1bb0(auStack_274,uVar2,uVar3);
  if (local_20 != 0) goto LAB_001e3cfa;
  local_24 = FUN_001914ce(auStack_274);
  if (local_24 == 0) {
LAB_001e39ac:
    bVar5 = false;
  }
  else {
    pcVar4 = (char *)FUN_001914b4(local_24);
    iVar1 = strncmp("DeleteResult",pcVar4,0xc);
    if (iVar1 != 0) goto LAB_001e39ac;
    bVar5 = true;
  }
  if (bVar5) {
    std::__cxx11::string::string(asStack_28c);
    local_1c = FUN_00191498(local_24,"EncodingType");
    if ((local_1c == 0) || (iVar1 = FUN_001d0b3c(local_1c), iVar1 == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (bVar5) {
      pcVar4 = (char *)FUN_001d0b3c(local_1c);
      std::__cxx11::string::operator=(asStack_28c,pcVar4);
    }
    uVar2 = std::__cxx11::string::c_str();
    FUN_0022a6bc(asStack_b4,uVar2);
    uVar2 = 3;
    iVar1 = std::__cxx11::string::compare((uint)asStack_b4,0,(char *)0x3,0x253f6c);
    local_25 = iVar1 == 0;
    std::__cxx11::string::~string(asStack_b4);
    for (local_1c = FUN_00191498(local_24,"Deleted","Deleted",local_24,uVar2); local_1c != 0;
        local_1c = FUN_001e3e8a(local_1c,"Deleted")) {
      DeletedObject::DeletedObject(aDStack_2d8);
      local_2c = FUN_00191498(local_1c,&DAT_00253f78);
      if ((local_2c == 0) || (iVar1 = FUN_001d0b3c(local_2c), iVar1 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        bVar5 = local_25 == '\0';
        if (bVar5) {
          pcVar4 = (char *)FUN_001d0b3c(local_2c);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_9c,pcVar4,aaStack_68);
        }
        else {
          pcVar4 = (char *)FUN_001d0b3c(local_2c);
          std::allocator<char>::allocator();
          std::__cxx11::string::string(asStack_84,pcVar4,aaStack_6c);
          FUN_002295b8(asStack_9c,asStack_84);
        }
        DeletedObject::setKey(aDStack_2d8,asStack_9c);
        std::__cxx11::string::~string(asStack_9c);
        if (bVar5) {
          std::allocator<char>::~allocator((allocator<char> *)aaStack_68);
        }
        else {
          std::__cxx11::string::~string(asStack_84);
          std::allocator<char>::~allocator((allocator<char> *)aaStack_6c);
        }
      }
      local_2c = FUN_00191498(local_1c,"VersionId");
      if ((local_2c == 0) || (iVar1 = FUN_001d0b3c(local_2c), iVar1 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar4 = (char *)FUN_001d0b3c(local_2c);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_64,pcVar4,aaStack_4c);
        DeletedObject::setVersionId(aDStack_2d8,asStack_64);
        std::__cxx11::string::~string(asStack_64);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_4c);
      }
      local_2c = FUN_00191498(local_1c,"DeleteMarker");
      if ((local_2c == 0) || (iVar1 = FUN_001d0b3c(local_2c), iVar1 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar4 = (char *)FUN_001d0b3c(local_2c);
        iVar1 = strncmp("true",pcVar4,4);
        DeletedObject::setDeleteMarker(aDStack_2d8,iVar1 == 0);
      }
      local_2c = FUN_00191498(local_1c,"DeleteMarkerVersionId");
      if ((local_2c == 0) || (iVar1 = FUN_001d0b3c(local_2c), iVar1 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar4 = (char *)FUN_001d0b3c(local_2c);
        std::allocator<char>::allocator();
        std::__cxx11::string::string(asStack_48,pcVar4,aaStack_30);
        DeletedObject::setDeleteMarkerVersionId(aDStack_2d8,asStack_48);
        std::__cxx11::string::~string(asStack_48);
        std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
      }
      std::vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
      ::push_back((vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
                   *)(this + 0x24),aDStack_2d8);
      DeletedObject::~DeletedObject(aDStack_2d8);
    }
    std::__cxx11::string::~string(asStack_28c);
  }
  this[4] = (DeleteObjectVersionsResult)0x1;
LAB_001e3cfa:
  FUN_001d1638(auStack_274);
  return this;
}

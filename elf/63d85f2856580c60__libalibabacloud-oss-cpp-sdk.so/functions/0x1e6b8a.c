// 功能：GetBucketAclResult：执行赋值操作。
// 名称：operator=
// 地址：0x1e6b8a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketAclResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&) */

GetBucketAclResult * __thiscall
AlibabaCloud::OSS::GetBucketAclResult::operator=(GetBucketAclResult *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  bool bVar5;
  string asStack_244 [24];
  string asStack_22c [24];
  undefined1 auStack_214 [448];
  Owner aOStack_54 [48];
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  FUN_001d158a(auStack_214,1,0,auStack_214,param_1);
  uVar1 = std::__cxx11::string::c_str();
  uVar2 = std::__cxx11::string::size();
  local_14 = FUN_001d1bb0(auStack_214,uVar1,uVar2);
  if (local_14 != 0) goto LAB_001e6d98;
  local_18 = FUN_001914ce(auStack_214);
  if (local_18 == 0) {
LAB_001e6c18:
    bVar5 = false;
  }
  else {
    pcVar3 = (char *)FUN_001914b4(local_18);
    iVar4 = strncmp("AccessControlPolicy",pcVar3,0x13);
    if (iVar4 != 0) goto LAB_001e6c18;
    bVar5 = true;
  }
  if (bVar5) {
    local_1c = FUN_00191498(local_18,"Owner");
    std::__cxx11::string::string(asStack_22c);
    std::__cxx11::string::string(asStack_244);
    if (local_1c != 0) {
      local_20 = FUN_00191498(local_1c,&DAT_00254498);
      if ((local_20 == 0) || (iVar4 = FUN_001d0b3c(local_20), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_20);
        std::__cxx11::string::operator=(asStack_22c,pcVar3);
      }
      local_20 = FUN_00191498(local_1c,"DisplayName");
      if ((local_20 == 0) || (iVar4 = FUN_001d0b3c(local_20), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_20);
        std::__cxx11::string::operator=(asStack_244,pcVar3);
      }
    }
    local_1c = FUN_00191498(local_18,"AccessControlList");
    if (local_1c != 0) {
      local_24 = FUN_00191498(local_1c,"Grant");
      if ((local_24 == 0) || (iVar4 = FUN_001d0b3c(local_24), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        uVar1 = FUN_001d0b3c(local_24);
        uVar1 = FUN_0022c778(uVar1);
        *(undefined4 *)(this + 0x50) = uVar1;
      }
    }
    Owner::Owner(aOStack_54,asStack_22c,asStack_244);
    Owner::operator=((Owner *)(this + 0x20),aOStack_54);
    Owner::~Owner(aOStack_54);
    this[4] = (GetBucketAclResult)0x1;
    std::__cxx11::string::~string(asStack_244);
    std::__cxx11::string::~string(asStack_22c);
  }
LAB_001e6d98:
  FUN_001d1638(auStack_214);
  return this;
}

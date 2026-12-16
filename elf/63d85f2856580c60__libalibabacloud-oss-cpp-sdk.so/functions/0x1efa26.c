// 功能：GetBucketVersioningResult：执行赋值操作。
// 名称：operator=
// 地址：0x1efa26
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketVersioningResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string
   const&) */

GetBucketVersioningResult * __thiscall
AlibabaCloud::OSS::GetBucketVersioningResult::operator=
          (GetBucketVersioningResult *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *__s2;
  int iVar3;
  bool bVar4;
  undefined1 auStack_1dc [448];
  int local_1c;
  int local_18;
  int local_14;

  FUN_001d158a(auStack_1dc,1,0,auStack_1dc,param_1);
  uVar1 = std::__cxx11::string::c_str();
  uVar2 = std::__cxx11::string::size();
  local_14 = FUN_001d1bb0(auStack_1dc,uVar1,uVar2);
  if (local_14 != 0) goto LAB_001efb0a;
  local_18 = FUN_001914ce(auStack_1dc);
  if (local_18 == 0) {
LAB_001efab0:
    bVar4 = false;
  }
  else {
    __s2 = (char *)FUN_001914b4(local_18);
    iVar3 = strncmp("VersioningConfiguration",__s2,0x17);
    if (iVar3 != 0) goto LAB_001efab0;
    bVar4 = true;
  }
  if (bVar4) {
    local_1c = FUN_00191498(local_18,"Status");
    if ((local_1c == 0) || (iVar3 = FUN_001d0b3c(local_1c), iVar3 == 0)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if (bVar4) {
      uVar1 = FUN_001d0b3c(local_1c);
      uVar1 = FUN_0022cbbc(uVar1);
      *(undefined4 *)(this + 0x20) = uVar1;
    }
    this[4] = (GetBucketVersioningResult)0x1;
  }
LAB_001efb0a:
  FUN_001d1638(auStack_1dc);
  return this;
}

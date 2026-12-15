// 功能：GetBucketLocationResult：执行赋值操作。
// 名称：operator=
// 地址：0x1ed312
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketLocationResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&)
    */

GetBucketLocationResult * __thiscall
AlibabaCloud::OSS::GetBucketLocationResult::operator=(GetBucketLocationResult *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  bool bVar5;
  undefined1 auStack_1d8 [448];
  int local_18;
  int local_14;

  FUN_001d158a(auStack_1d8,1,0,auStack_1d8,param_1);
  uVar1 = std::__cxx11::string::c_str();
  uVar2 = std::__cxx11::string::size();
  local_14 = FUN_001d1bb0(auStack_1d8,uVar1,uVar2);
  if (local_14 != 0) goto LAB_001ed3dc;
  local_18 = FUN_001914ce(auStack_1d8);
  if (local_18 == 0) {
LAB_001ed39c:
    bVar5 = false;
  }
  else {
    pcVar3 = (char *)FUN_001914b4(local_18);
    iVar4 = strncmp("LocationConstraint",pcVar3,0x12);
    if (iVar4 != 0) goto LAB_001ed39c;
    bVar5 = true;
  }
  if (bVar5) {
    iVar4 = FUN_001d0b3c(local_18);
    if (iVar4 != 0) {
      pcVar3 = (char *)FUN_001d0b3c(local_18);
      std::__cxx11::string::operator=((string *)(this + 0x20),pcVar3);
    }
    this[4] = (GetBucketLocationResult)0x1;
  }
LAB_001ed3dc:
  FUN_001d1638(auStack_1d8);
  return this;
}

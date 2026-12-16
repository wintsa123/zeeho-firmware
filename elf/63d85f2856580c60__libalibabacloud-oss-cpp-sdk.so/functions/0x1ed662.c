// 功能：GetBucketLoggingResult：执行赋值操作。
// 名称：operator=
// 地址：0x1ed662
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketLoggingResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&)
    */

GetBucketLoggingResult * __thiscall
AlibabaCloud::OSS::GetBucketLoggingResult::operator=(GetBucketLoggingResult *this,string *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  undefined1 auStack_1e0 [448];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  FUN_001d158a(auStack_1e0,1,0,auStack_1e0,param_1);
  uVar2 = std::__cxx11::string::c_str();
  uVar3 = std::__cxx11::string::size();
  local_14 = FUN_001d1bb0(auStack_1e0,uVar2,uVar3);
  if (local_14 != 0) goto LAB_001ed7b2;
  local_18 = FUN_001914ce(auStack_1e0);
  if (local_18 == 0) {
LAB_001ed6ec:
    bVar1 = false;
  }
  else {
    pcVar4 = (char *)FUN_001914b4(local_18);
    iVar5 = strncmp("BucketLoggingStatus",pcVar4,0x13);
    if (iVar5 != 0) goto LAB_001ed6ec;
    bVar1 = true;
  }
  if (bVar1) {
    local_1c = FUN_00191498(local_18,"LoggingEnabled");
    if (local_1c != 0) {
      local_20 = FUN_00191498(local_1c,"TargetBucket");
      if ((local_20 == 0) || (iVar5 = FUN_001d0b3c(local_20), iVar5 == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        pcVar4 = (char *)FUN_001d0b3c(local_20);
        std::__cxx11::string::operator=((string *)(this + 0x20),pcVar4);
      }
      local_20 = FUN_00191498(local_1c,"TargetPrefix");
      if ((local_20 == 0) || (iVar5 = FUN_001d0b3c(local_20), iVar5 == 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        pcVar4 = (char *)FUN_001d0b3c(local_20);
        std::__cxx11::string::operator=((string *)(this + 0x38),pcVar4);
      }
    }
    this[4] = (GetBucketLoggingResult)0x1;
  }
LAB_001ed7b2:
  FUN_001d1638(auStack_1e0);
  return this;
}

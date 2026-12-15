// 功能：GetBucketWormResult：执行赋值操作。
// 名称：operator=
// 地址：0x1f01fa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetBucketWormResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&) */

GetBucketWormResult * __thiscall
AlibabaCloud::OSS::GetBucketWormResult::operator=(GetBucketWormResult *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  ulong uVar5;
  bool bVar6;
  undefined1 auStack_1dc [448];
  int local_1c;
  int local_18;
  int local_14;

  FUN_001d158a(auStack_1dc,1,0,auStack_1dc,param_1);
  uVar1 = std::__cxx11::string::c_str();
  uVar2 = std::__cxx11::string::size();
  local_14 = FUN_001d1bb0(auStack_1dc,uVar1,uVar2);
  if (local_14 != 0) goto LAB_001f03d0;
  local_18 = FUN_001914ce(auStack_1dc);
  if (local_18 == 0) {
LAB_001f0286:
    bVar6 = false;
  }
  else {
    pcVar3 = (char *)FUN_001914b4(local_18);
    iVar4 = strncmp("WormConfiguration",pcVar3,0x11);
    if (iVar4 != 0) goto LAB_001f0286;
    bVar6 = true;
  }
  if (bVar6) {
    local_1c = FUN_00191498(local_18,"WormId");
    if ((local_1c == 0) || (iVar4 = FUN_001d0b3c(local_1c), iVar4 == 0)) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    if (bVar6) {
      pcVar3 = (char *)FUN_001d0b3c(local_1c);
      std::__cxx11::string::operator=((string *)(this + 0x20),pcVar3);
    }
    local_1c = FUN_00191498(local_18,"CreationDate");
    if ((local_1c == 0) || (iVar4 = FUN_001d0b3c(local_1c), iVar4 == 0)) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    if (bVar6) {
      pcVar3 = (char *)FUN_001d0b3c(local_1c);
      std::__cxx11::string::operator=((string *)(this + 0x38),pcVar3);
    }
    local_1c = FUN_00191498(local_18,"State");
    if ((local_1c == 0) || (iVar4 = FUN_001d0b3c(local_1c), iVar4 == 0)) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    if (bVar6) {
      pcVar3 = (char *)FUN_001d0b3c(local_1c);
      std::__cxx11::string::operator=((string *)(this + 0x50),pcVar3);
    }
    local_1c = FUN_00191498(local_18,"RetentionPeriodInDays");
    if ((local_1c == 0) || (iVar4 = FUN_001d0b3c(local_1c), iVar4 == 0)) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    if (bVar6) {
      pcVar3 = (char *)FUN_001d0b3c(local_1c);
      uVar5 = strtoul(pcVar3,(char **)0x0,10);
      *(ulong *)(this + 0x68) = uVar5;
    }
    this[4] = (GetBucketWormResult)0x1;
  }
LAB_001f03d0:
  FUN_001d1638(auStack_1dc);
  return this;
}

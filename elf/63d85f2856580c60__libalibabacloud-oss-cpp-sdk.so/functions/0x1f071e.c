// 功能：GetLiveChannelHistoryResult：执行赋值操作。
// 名称：operator=
// 地址：0x1f071e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetLiveChannelHistoryResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string
   const&) */

GetLiveChannelHistoryResult * __thiscall
AlibabaCloud::OSS::GetLiveChannelHistoryResult::operator=
          (GetLiveChannelHistoryResult *this,string *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  bool bVar5;
  string asStack_228 [24];
  string asStack_210 [24];
  string asStack_1f8 [24];
  undefined1 auStack_1e0 [448];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  FUN_001d158a(auStack_1e0,1,0,auStack_1e0,param_1);
  uVar1 = std::__cxx11::string::c_str();
  uVar2 = std::__cxx11::string::size();
  local_18 = FUN_001d1bb0(auStack_1e0,uVar1,uVar2);
  if (local_18 != 0) goto LAB_001f08f8;
  local_1c = FUN_001914ce(auStack_1e0);
  if (local_1c == 0) {
LAB_001f07ac:
    bVar5 = false;
  }
  else {
    pcVar3 = (char *)FUN_001914b4(local_1c);
    iVar4 = strncmp("LiveChannelHistory",pcVar3,0x12);
    if (iVar4 != 0) goto LAB_001f07ac;
    bVar5 = true;
  }
  if (bVar5) {
    for (local_14 = FUN_00191498(local_1c,"LiveRecord"); local_14 != 0;
        local_14 = FUN_001e3e8a(local_14,"LiveRecord")) {
      FUN_001f09e4(asStack_228);
      local_20 = FUN_00191498(local_14,"StartTime");
      if ((local_20 == 0) || (iVar4 = FUN_001d0b3c(local_20), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_20);
        std::__cxx11::string::operator=(asStack_228,pcVar3);
      }
      local_20 = FUN_00191498(local_14,"EndTime");
      if ((local_20 == 0) || (iVar4 = FUN_001d0b3c(local_20), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_20);
        std::__cxx11::string::operator=(asStack_210,pcVar3);
      }
      local_20 = FUN_00191498(local_14,"RemoteAddr");
      if ((local_20 == 0) || (iVar4 = FUN_001d0b3c(local_20), iVar4 == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (bVar5) {
        pcVar3 = (char *)FUN_001d0b3c(local_20);
        std::__cxx11::string::operator=(asStack_1f8,pcVar3);
      }
      FUN_001f0a32(this + 0x20,asStack_228);
      FUN_0019b736(asStack_228);
    }
    this[4] = (GetLiveChannelHistoryResult)0x1;
  }
LAB_001f08f8:
  FUN_001d1638(auStack_1e0);
  return this;
}

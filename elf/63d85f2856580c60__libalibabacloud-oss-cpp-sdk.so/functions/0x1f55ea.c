// 功能：GetUserQosInfoResult：执行赋值操作。
// 名称：operator=
// 地址：0x1f55ea
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetUserQosInfoResult::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&) */

GetUserQosInfoResult * __thiscall
AlibabaCloud::OSS::GetUserQosInfoResult::operator=(GetUserQosInfoResult *this,string *param_1)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  longlong lVar6;
  undefined1 auStack_1dc [448];
  int local_1c;
  int local_18;
  int local_14;

  FUN_001d158a(auStack_1dc,1,0,auStack_1dc,param_1);
  uVar2 = std::__cxx11::string::c_str();
  uVar3 = std::__cxx11::string::size();
  local_14 = FUN_001d1bb0(auStack_1dc,uVar2,uVar3);
  if (local_14 != 0) goto LAB_001f59fe;
  local_18 = FUN_001914ce(auStack_1dc);
  if (local_18 == 0) {
LAB_001f5676:
    bVar1 = false;
  }
  else {
    pcVar4 = (char *)FUN_001914b4(local_18);
    iVar5 = strncmp("QoSConfiguration",pcVar4,0x10);
    if (iVar5 != 0) goto LAB_001f5676;
    bVar1 = true;
  }
  if (bVar1) {
    local_1c = FUN_00191498(local_18,"Region");
    if ((local_1c == 0) || (iVar5 = FUN_001d0b3c(local_1c), iVar5 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      pcVar4 = (char *)FUN_001d0b3c(local_1c);
      std::__cxx11::string::operator=((string *)(this + 0x20),pcVar4);
    }
    local_1c = FUN_00191498(local_18,"TotalUploadBandwidth");
    if ((local_1c == 0) || (iVar5 = FUN_001d0b3c(local_1c), iVar5 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      pcVar4 = (char *)FUN_001d0b3c(local_1c);
      lVar6 = strtoll(pcVar4,(char **)0x0,10);
      QosConfiguration::setTotalUploadBandwidth
                (CONCAT44((int)((ulonglong)lVar6 >> 0x20),this + 0x38));
    }
    local_1c = FUN_00191498(local_18,"IntranetUploadBandwidth");
    if ((local_1c == 0) || (iVar5 = FUN_001d0b3c(local_1c), iVar5 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      pcVar4 = (char *)FUN_001d0b3c(local_1c);
      lVar6 = strtoll(pcVar4,(char **)0x0,10);
      QosConfiguration::setIntranetUploadBandwidth
                (CONCAT44((int)((ulonglong)lVar6 >> 0x20),this + 0x38));
    }
    local_1c = FUN_00191498(local_18,"ExtranetUploadBandwidth");
    if ((local_1c == 0) || (iVar5 = FUN_001d0b3c(local_1c), iVar5 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      pcVar4 = (char *)FUN_001d0b3c(local_1c);
      lVar6 = strtoll(pcVar4,(char **)0x0,10);
      QosConfiguration::setExtranetUploadBandwidth
                (CONCAT44((int)((ulonglong)lVar6 >> 0x20),this + 0x38));
    }
    local_1c = FUN_00191498(local_18,"TotalDownloadBandwidth");
    if ((local_1c == 0) || (iVar5 = FUN_001d0b3c(local_1c), iVar5 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      pcVar4 = (char *)FUN_001d0b3c(local_1c);
      lVar6 = strtoll(pcVar4,(char **)0x0,10);
      QosConfiguration::setTotalDownloadBandwidth
                (CONCAT44((int)((ulonglong)lVar6 >> 0x20),this + 0x38));
    }
    local_1c = FUN_00191498(local_18,"IntranetDownloadBandwidth");
    if ((local_1c == 0) || (iVar5 = FUN_001d0b3c(local_1c), iVar5 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      pcVar4 = (char *)FUN_001d0b3c(local_1c);
      lVar6 = strtoll(pcVar4,(char **)0x0,10);
      QosConfiguration::setIntranetDownloadBandwidth
                (CONCAT44((int)((ulonglong)lVar6 >> 0x20),this + 0x38));
    }
    local_1c = FUN_00191498(local_18,"ExtranetDownloadBandwidth");
    if ((local_1c == 0) || (iVar5 = FUN_001d0b3c(local_1c), iVar5 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      pcVar4 = (char *)FUN_001d0b3c(local_1c);
      lVar6 = strtoll(pcVar4,(char **)0x0,10);
      QosConfiguration::setExtranetDownloadBandwidth
                (CONCAT44((int)((ulonglong)lVar6 >> 0x20),this + 0x38));
    }
    local_1c = FUN_00191498(local_18,"TotalQps");
    if ((local_1c == 0) || (iVar5 = FUN_001d0b3c(local_1c), iVar5 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      pcVar4 = (char *)FUN_001d0b3c(local_1c);
      lVar6 = strtoll(pcVar4,(char **)0x0,10);
      QosConfiguration::setTotalQps(CONCAT44((int)((ulonglong)lVar6 >> 0x20),this + 0x38));
    }
    local_1c = FUN_00191498(local_18,"IntranetQps");
    if ((local_1c == 0) || (iVar5 = FUN_001d0b3c(local_1c), iVar5 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      pcVar4 = (char *)FUN_001d0b3c(local_1c);
      lVar6 = strtoll(pcVar4,(char **)0x0,10);
      QosConfiguration::setIntranetQps(CONCAT44((int)((ulonglong)lVar6 >> 0x20),this + 0x38));
    }
    local_1c = FUN_00191498(local_18,"ExtranetQps");
    if ((local_1c == 0) || (iVar5 = FUN_001d0b3c(local_1c), iVar5 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      pcVar4 = (char *)FUN_001d0b3c(local_1c);
      lVar6 = strtoll(pcVar4,(char **)0x0,10);
      QosConfiguration::setExtranetQps(CONCAT44((int)((ulonglong)lVar6 >> 0x20),this + 0x38));
    }
    this[4] = (GetUserQosInfoResult)0x1;
  }
LAB_001f59fe:
  FUN_001d1638(auStack_1dc);
  return this;
}

// 功能：SubscriberNotifier：读取 BusNum。
// 名称：getBusNum
// 地址：0x12782
// 组件：libdevice_detector_2_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* splus_detector::DeviceDetectorImpl::SubscriberNotifier::getBusNum(std::__cxx11::string&) */

int splus_detector::DeviceDetectorImpl::SubscriberNotifier::getBusNum(string *param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  size_t sVar3;
  int iVar4;
  undefined4 *in_r1;
  char *pcVar5;
  uint uVar6;
  char *__s;
  undefined4 local_14;

  __s = (char *)*in_r1;
  local_14 = in_r1;
  sVar3 = strlen(__s);
  puVar2 = local_14;
  uVar6 = 0;
  pcVar5 = __s;
  while( true ) {
    if (sVar3 - 5 <= uVar6) {
      return -1;
    }
    if ((((*pcVar5 == 'b') && (pcVar5[1] == 'u')) && (pcVar5[2] == 's')) && (pcVar5[3] == '.'))
    break;
    uVar6 = uVar6 + 1;
    pcVar5 = pcVar5 + 1;
  }
  bVar1 = __s[uVar6 + 4];
  if (bVar1 == 0x30) {
    return 0;
  }
  if ((uVar6 + 5 < sVar3) && (__s[uVar6 + 5] != '.')) {
    local_14._0_2_ = CONCAT11(__s[uVar6 + 5],bVar1);
    local_14._3_1_ = SUB41(puVar2,3);
    local_14._0_3_ = (uint3)(ushort)local_14;
  }
  else {
    local_14._0_2_ = (ushort)bVar1;
  }
  iVar4 = atoi((char *)&local_14);
  if (iVar4 == 0) {
    return -1;
  }
  return iVar4;
}

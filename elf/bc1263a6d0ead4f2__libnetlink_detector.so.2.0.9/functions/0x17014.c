// 功能：NetDevice：更新 NetDeviceInfo。
// 名称：updateNetDeviceInfo
// 地址：0x17014
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* service_utils::NetDevice::updateNetDeviceInfo(NetDeviceInfo const*) */

void __thiscall
service_utils::NetDevice::updateNetDeviceInfo(NetDevice *this,NetDeviceInfo *param_1)

{
  bool bVar1;
  int iVar2;
  undefined1 *puVar3;
  char local_4c [20];
  undefined1 *local_38;
  int local_34;
  undefined1 local_30 [20];

  if (param_1 == (NetDeviceInfo *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("devInfo","src/NetworkDetector.cpp",0x32,
                  "void service_utils::NetDevice::updateNetDeviceInfo(const NetDeviceInfo*)");
  }
  local_38 = local_30;
  local_34 = 0;
  local_30[0] = 0;
  if ((byte)param_1[0x15] == 0) {
    bVar1 = false;
  }
  else {
    local_4c[0] = '\0';
    local_4c[1] = '\0';
    local_4c[2] = '\0';
    local_4c[3] = '\0';
    local_4c[4] = '\0';
    local_4c[5] = '\0';
    local_4c[6] = '\0';
    local_4c[7] = '\0';
    local_4c[8] = '\0';
    local_4c[9] = '\0';
    local_4c[10] = '\0';
    local_4c[0xb] = '\0';
    local_4c[0xc] = '\0';
    local_4c[0xd] = '\0';
    local_4c[0xe] = '\0';
    local_4c[0xf] = '\0';
    local_4c[0x10] = '\0';
    local_4c[0x11] = '\0';
    snprintf(local_4c,0x12,"%02x:%02x:%02x:%02x:%02x:%02x",(uint)(byte)param_1[0x15],
             (uint)(byte)param_1[0x16],(uint)(byte)param_1[0x17],(uint)(byte)param_1[0x18],
             (uint)(byte)param_1[0x19],(uint)(byte)param_1[0x1a]);
    std::__cxx11::string::assign((char *)&local_38);
    iVar2 = std::operator==((string *)&local_38,(string *)(this + 0x1c));
    if (iVar2 == 0) {
      if (*(int *)(this + 0x20) == 0) {
        puVar3 = &LAB_00017fe8;
      }
      else {
        puVar3 = *(undefined1 **)(this + 0x1c);
      }
      __android_log_print(3,"NetworkDetector",
                          "Update net device %s\'s MAC address from [%s] to [%s]",
                          *(undefined4 *)(this + 4),puVar3,local_38);
      std::__cxx11::string::assign((char *)(this + 0x1c));
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  std::__cxx11::string::assign((char *)&local_38);
  if (local_34 != 0) {
    iVar2 = std::operator==((string *)&local_38,(string *)(this + 0x34));
    if (iVar2 == 0) {
      if (*(int *)(this + 0x38) == 0) {
        puVar3 = &LAB_00017fe8;
      }
      else {
        puVar3 = *(undefined1 **)(this + 0x34);
      }
      __android_log_print(3,"NetworkDetector",
                          "Update net device %s\'s ipv4 address from [%s] to [%s]",
                          *(undefined4 *)(this + 4),puVar3,local_38);
      std::__cxx11::string::assign((char *)(this + 0x34));
      bVar1 = true;
    }
  }
  std::__cxx11::string::assign((char *)&local_38);
  if (local_34 != 0) {
    iVar2 = std::operator==((string *)&local_38,(string *)(this + 0x4c));
    if (iVar2 == 0) {
      if (*(int *)(this + 0x50) == 0) {
        puVar3 = &LAB_00017fe8;
      }
      else {
        puVar3 = *(undefined1 **)(this + 0x4c);
      }
      __android_log_print(3,"NetworkDetector",
                          "Update net device %s\'s ipv6 address from [%s] to [%s]",
                          *(undefined4 *)(this + 4),puVar3,local_38);
      std::__cxx11::string::assign((char *)(this + 0x4c));
      bVar1 = true;
    }
  }
  if (*(int *)(this + 100) == *(int *)(param_1 + 0x20)) {
    if (!bVar1) goto LAB_0001719a;
  }
  else {
    __android_log_print(3,"NetworkDetector","Update net device %s\'s state from [%d] to [%d]",
                        *(undefined4 *)(this + 4),*(int *)(this + 100),*(int *)(param_1 + 0x20));
    *(undefined4 *)(this + 100) = *(undefined4 *)(param_1 + 0x20);
  }
  __android_log_print(3,"NetworkDetector","Dump:%s\'s device index [%d]",*(undefined4 *)(this + 4),
                      *(undefined4 *)this);
  __android_log_print(3,"NetworkDetector","Dump:%s\'s MacAddr [%s]",*(undefined4 *)(this + 4),
                      *(undefined4 *)(this + 0x1c));
  __android_log_print(3,"NetworkDetector","Dump:%s\'s Ipv4Addr [%s]",*(undefined4 *)(this + 4),
                      *(undefined4 *)(this + 0x34));
  __android_log_print(3,"NetworkDetector","Dump:%s\'s Ipv6Addr [%s]",*(undefined4 *)(this + 4),
                      *(undefined4 *)(this + 0x4c));
  __android_log_print(3,"NetworkDetector","Dump:%s\'s DevState [%d]",*(undefined4 *)(this + 4),
                      *(undefined4 *)(this + 100));
LAB_0001719a:
  std::__cxx11::string::_M_dispose();
  return;
}

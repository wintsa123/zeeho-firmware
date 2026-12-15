// 功能：实现 publishNetlinkEvent：设置、写入或发送数据；调用 network_pps::NetEventPublisher::publishNetlinkEvent、android::String8::String8、std::__cxx11::string::append、splus_pps::Publisher::self、FUN_0001472c，使用字符串 "NetEventPublisher"，根据条件分支处理，返回处理结果。
// 名称：publishNetlinkEvent
// 地址：0x152c4
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* network_pps::NetEventPublisher::publishNetlinkEvent(service_utils::NetlinkEventDetail const&) */

void __thiscall
network_pps::NetEventPublisher::publishNetlinkEvent
          (NetEventPublisher *this,NetlinkEventDetail *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  code *pcVar3;
  char acStack_178 [8];
  String8 aSStack_170 [4];
  String8 aSStack_16c [4];
  String8 aSStack_168 [4];
  undefined1 local_164;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined1 auStack_158 [24];
  undefined4 local_140;
  undefined1 *local_13c;
  undefined4 uStack_138;
  undefined1 local_134 [16];
  undefined4 local_124;
  undefined4 uStack_120;
  undefined4 local_11c;
  PPSAttribute aPStack_118 [24];
  string asStack_100 [24];
  PPSAttribute aPStack_e8 [24];
  string asStack_d0 [24];
  PPSAttribute aPStack_b8 [24];
  string asStack_a0 [24];
  PPSAttribute aPStack_88 [24];
  string asStack_70 [24];
  PPSAttribute aPStack_58 [24];
  string asStack_40 [28];

  android::String8::String8(aSStack_170,"NetEventPublisher");
  android::String8::String8(aSStack_16c,"NetEventPublisher");
  android::String8::String8(aSStack_168,"publishNetlinkEvent");
  local_13c = local_134;
  local_164 = 0;
  local_160 = 0;
  uStack_15c = 0;
  uStack_138 = 0;
  local_134[0] = 0;
  local_124 = 0;
  uStack_120 = 0;
  local_11c = 0;
  std::__cxx11::string::append((char *)&local_13c);
  local_140 = 1;
  puVar1 = (undefined4 *)splus_pps::Publisher::self();
  pcVar3 = *(code **)*puVar1;
  FUN_0001472c(aPStack_58);
  iVar2 = (*pcVar3)(puVar1,aPStack_58,&local_140);
  std::__cxx11::string::_M_dispose();
  if (iVar2 != 0) {
    __android_log_print(5,"NetEventPublisher","No files[%s] left",local_13c);
  }
  local_140 = 0;
  splus_pps::PPSAttribute::PPSAttribute(aPStack_118);
  std::__cxx11::string::operator=((string *)aPStack_118,"IFNAME");
  std::__cxx11::string::_M_assign(asStack_100);
  std::vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>>::push_back
            ((vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>> *)&local_124,
             aPStack_118);
  splus_pps::PPSAttribute::PPSAttribute(aPStack_e8);
  std::__cxx11::string::operator=((string *)aPStack_e8,"STATE");
  snprintf(acStack_178,8,"%d",*(undefined4 *)param_1);
  std::__cxx11::string::operator=(asStack_d0,acStack_178);
  std::vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>>::push_back
            ((vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>> *)&local_124,
             aPStack_e8);
  splus_pps::PPSAttribute::PPSAttribute(aPStack_b8);
  std::__cxx11::string::operator=((string *)aPStack_b8,"SelfMAC");
  std::__cxx11::string::_M_assign(asStack_a0);
  std::vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>>::push_back
            ((vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>> *)&local_124,
             aPStack_b8);
  splus_pps::PPSAttribute::PPSAttribute(aPStack_88);
  std::__cxx11::string::operator=((string *)aPStack_88,"PEERMAC");
  std::__cxx11::string::_M_assign(asStack_70);
  std::vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>>::push_back
            ((vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>> *)&local_124,
             aPStack_88);
  splus_pps::PPSAttribute::PPSAttribute(aPStack_58);
  std::__cxx11::string::operator=((string *)aPStack_58,"PEERIP");
  std::__cxx11::string::_M_assign(asStack_40);
  std::vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>>::push_back
            ((vector<splus_pps::PPSAttribute,std::allocator<splus_pps::PPSAttribute>> *)&local_124,
             aPStack_58);
  puVar1 = (undefined4 *)splus_pps::Publisher::self();
  pcVar3 = *(code **)*puVar1;
  FUN_0001472c(auStack_158);
  iVar2 = (*pcVar3)(puVar1,auStack_158,&local_140);
  std::__cxx11::string::_M_dispose();
  if (iVar2 != 0) {
    __android_log_print(6,"NetEventPublisher","publishWifiP2pEvent publish failed!! obj_name[%s]",
                        local_13c);
  }
  splus_pps::PPSAttribute::~PPSAttribute(aPStack_58);
  splus_pps::PPSAttribute::~PPSAttribute(aPStack_88);
  splus_pps::PPSAttribute::~PPSAttribute(aPStack_b8);
  splus_pps::PPSAttribute::~PPSAttribute(aPStack_e8);
  splus_pps::PPSAttribute::~PPSAttribute(aPStack_118);
  splus_pps::PPSObject::~PPSObject((PPSObject *)&local_13c);
  FUN_00014750(aSStack_170);
  return;
}

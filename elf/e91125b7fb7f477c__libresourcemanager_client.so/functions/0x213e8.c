// 功能：实现 state：处理相关业务逻辑；调用 resourcemanager::CResourceHolder::state、AutoTrace::AutoTrace、android::Mutex::lock、RMTLogError、std::__cxx11::string::string，使用字符串 "state"，根据条件分支处理，包含循环遍历。
// 名称：state
// 地址：0x213e8
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceHolder::state() */

void resourcemanager::CResourceHolder::state(void)

{
  size_t *in_r0;
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  char *__s;
  int in_r1;
  char *pcVar4;
  Mutex *local_110;
  AutoTrace aAStack_10c [12];
  size_t *local_100;
  size_t local_fc;
  size_t local_f8 [4];
  string asStack_e8 [24];
  size_t local_d0;
  size_t local_cc;
  undefined1 *local_c8;
  undefined4 uStack_c4;
  undefined1 local_c0 [16];
  undefined1 local_b0;
  size_t local_ac;
  size_t local_a8;
  string asStack_a4 [24];
  undefined1 local_8c;
  Parcel aPStack_88 [48];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined1 *local_50;
  undefined4 uStack_4c;
  undefined1 local_48 [16];
  undefined1 local_38;

  AutoTrace::AutoTrace(aAStack_10c,*(char **)(in_r1 + 0x24),"state",true);
  local_110 = (Mutex *)(in_r1 + 0x3c);
  android::Mutex::lock(local_110);
  if (*(char *)(in_r1 + 0xc) == '\0') {
    RMTLogError(*(char **)(in_r1 + 0x24),"resource holder invaild");
    local_50 = local_48;
    *in_r0 = 0;
    in_r0[1] = 0;
    local_58 = 0;
    uStack_54 = 0;
    uStack_4c = 0;
    local_48[0] = 0;
    local_38 = 0;
    std::__cxx11::string::string((string *)(in_r0 + 2),(string *)&local_50);
    *(undefined1 *)(in_r0 + 8) = local_38;
    std::__cxx11::string::_M_dispose();
  }
  else {
    android::Parcel::Parcel(aPStack_88);
    android::Parcel::Parcel((Parcel *)&local_58);
    android::Parcel::writeInt32((int)aPStack_88);
    android::Parcel::writeInt32((int)aPStack_88);
    android::Parcel::writeInt32((int)aPStack_88);
    (**(code **)(**(int **)(in_r1 + 0x20) + 8))
              (*(int **)(in_r1 + 0x20),aPStack_88,(Parcel *)&local_58);
    local_c8 = local_c0;
    local_d0 = 0;
    local_cc = 0;
    uStack_c4 = 0;
    local_c0[0] = 0;
    local_b0 = 0;
    iVar1 = android::Parcel::readInt32();
    if (iVar1 == 0) {
      sVar2 = android::Parcel::readInt32();
      sVar3 = android::Parcel::readInt32();
      __s = (char *)android::Parcel::readCString();
      local_100 = local_f8;
      if (__s == (char *)0x0) {
        std::__throw_logic_error("basic_string::_M_construct null not valid");
        do {
          std::__cxx11::string::_M_dispose();
          android::Parcel::~Parcel((Parcel *)&local_58);
          android::Parcel::~Parcel(aPStack_88);
          android::Mutex::Autolock::~Autolock((Autolock *)&local_110);
          AutoTrace::~AutoTrace(aAStack_10c);
          __cxa_end_cleanup();
          std::__cxx11::string::_M_dispose();
          std::__cxx11::string::_M_dispose();
        } while( true );
      }
      local_ac = strlen(__s);
      pcVar4 = __s + local_ac;
      if (0xf < local_ac) {
        local_100 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_100,(uint)&local_ac);
        local_f8[0] = local_ac;
      }
      std::__cxx11::string::_S_copy_chars((char *)local_100,__s,pcVar4);
      local_fc = local_ac;
      *(undefined1 *)((int)local_100 + local_ac) = 0;
      iVar1 = android::Parcel::readInt32();
      local_ac = sVar2;
      local_a8 = sVar3;
      std::__cxx11::string::string(asStack_a4,(string *)&local_100);
      local_d0 = local_ac;
      local_cc = local_a8;
      local_8c = iVar1 != 0;
      std::__cxx11::string::string(asStack_e8,asStack_a4);
      std::__cxx11::string::operator=((string *)&local_c8,asStack_e8);
      std::__cxx11::string::_M_dispose();
      local_b0 = local_8c;
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
    }
    *in_r0 = local_d0;
    in_r0[1] = local_cc;
    std::__cxx11::string::string((string *)(in_r0 + 2),(string *)&local_c8);
    *(undefined1 *)(in_r0 + 8) = local_b0;
    std::__cxx11::string::_M_dispose();
    android::Parcel::~Parcel((Parcel *)&local_58);
    android::Parcel::~Parcel(aPStack_88);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_110);
  AutoTrace::~AutoTrace(aAStack_10c);
  return;
}

// 功能：实现 detectorNotifier：中止执行流程或报告断言失败；调用 service_utils::NetworkDetector::detectorNotifier、FUN_00016658、__android_log_print、__assert_fail、android::Mutex::lock，使用字符串 "NetworkDetector"，并访问全局量 LAB_00017662，按多分支选择处理路径。
// 名称：detectorNotifier
// 地址：0x172b8
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

/* service_utils::NetworkDetector::detectorNotifier(NetDeviceInfo const*, void*) */

void service_utils::NetworkDetector::detectorNotifier(NetDeviceInfo *param_1,void *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  NetDevice *this;
  int *piVar4;
  code *pcVar5;
  NetDeviceInfo *pNVar6;
  NetDeviceInfo *pNVar7;
  Mutex *local_1b0;
  undefined1 auStack_1ac [24];
  string asStack_194 [24];
  string asStack_17c [24];
  string asStack_164 [24];
  string asStack_14c [24];
  string asStack_134 [24];
  int *local_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined **local_104;
  int local_100;
  undefined2 uStack_fc;
  undefined2 uStack_fa;
  undefined6 uStack_f8;
  int *local_ec;
  undefined6 local_e8;
  undefined2 uStack_e2;
  undefined6 uStack_e0;
  int local_d4;
  NetDevice *apNStack_d0 [6];
  string asStack_b8 [24];
  char acStack_a0 [24];
  char acStack_88 [24];
  char acStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [28];

  pNVar6 = param_1 + 4;
  FUN_00016658(auStack_1ac,"NetworkDetector","NetworkDetector","detectorNotifier",1);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  pNVar7 = pNVar6;
  __android_log_print(4,"NetworkDetector","%s enter event:[%d], dev:[%s]","detectorNotifier",uVar2,
                      pNVar6);
  if (param_2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("detector","src/NetworkDetector.cpp",0x75,
                  "static void service_utils::NetworkDetector::detectorNotifier(const NetDeviceInfo*, void*)"
                 );
  }
  local_1b0 = (Mutex *)((int)param_2 + 0x18);
  android::Mutex::lock(local_1b0);
  if (*(int *)param_1 == 0) {
    __android_log_print(4,"NetworkDetector","Netlink event %d, The network device name is unknown.",
                        *(undefined4 *)(param_1 + 0x1c),uVar2,pNVar7);
    this = (NetDevice *)0x0;
  }
  else {
    local_d4 = *(int *)param_1;
    iVar1 = android::SortedVectorImpl::indexOf((void *)((int)param_2 + 4));
    if (iVar1 < 0) {
      this = operator_new(0x68);
      *(NetDevice **)(this + 4) = this + 0xc;
      *(NetDevice **)(this + 0x1c) = this + 0x24;
      *(undefined4 *)(this + 0x20) = 0;
      *(NetDevice **)(this + 0x34) = this + 0x3c;
      *(undefined4 *)(this + 0x38) = 0;
      *(NetDevice **)(this + 0x4c) = this + 0x54;
      *(undefined4 *)(this + 0x50) = 0;
      uVar2 = *(undefined4 *)param_1;
      *(undefined4 *)(this + 8) = 0;
      this[0xc] = (NetDevice)0x0;
      this[0x24] = (NetDevice)0x0;
      this[0x3c] = (NetDevice)0x0;
      this[0x54] = (NetDevice)0x0;
      *(undefined4 *)this = uVar2;
      std::__cxx11::string::assign((char *)(this + 4));
      *(undefined4 *)(this + 100) = 0;
      NetDevice::updateNetDeviceInfo(this,param_1);
      local_d4 = *(int *)param_1;
      apNStack_d0[0] = this;
      android::SortedVectorImpl::add((void *)((int)param_2 + 4));
    }
    else {
      this = *(NetDevice **)(*(int *)((int)param_2 + 8) + iVar1 * 8 + 4);
      NetDevice::updateNetDeviceInfo(this,param_1);
    }
  }
  if (*(int *)((int)param_2 + 0x4c) == 0) goto switchD_0001741e_default;
  switch(*(undefined4 *)(param_1 + 0x1c)) {
  case 1:
    local_104 = (undefined **)0x0;
    local_100 = 0;
    uStack_fc = 0;
    uStack_fa = 0;
    uStack_f8 = 0;
    sprintf((char *)&local_104,"%02x:%02x:%02x:%02x:%02x:%02x",(uint)(byte)param_1[0x15],
            (uint)(byte)param_1[0x16],(uint)(byte)param_1[0x17],(uint)(byte)param_1[0x18],
            (uint)(byte)param_1[0x19],(uint)(byte)param_1[0x1a]);
    FUN_000165e0(&local_ec,&local_104);
    for (uVar3 = 0; uVar3 < *(uint *)((int)param_2 + 0x4c); uVar3 = uVar3 + 1) {
      android::sp<service_utils::NetworkDetectorListener>::sp
                ((sp<service_utils::NetworkDetectorListener> *)&local_11c,
                 (sp *)(*(int *)((int)param_2 + 0x48) + uVar3 * 8 + 4));
      piVar4 = local_11c;
      pcVar5 = *(code **)(*local_11c + 0x10);
      FUN_000165e0((NetlinkEventDetail *)&local_d4,pNVar6);
      (*pcVar5)(piVar4,&local_ec,(NetlinkEventDetail *)&local_d4);
      std::__cxx11::string::_M_dispose();
      android::sp<service_utils::NetworkDetectorListener>::~sp
                ((sp<service_utils::NetworkDetectorListener> *)&local_11c);
    }
    std::__cxx11::string::_M_dispose();
    break;
  case 2:
    for (uVar3 = 0; uVar3 < *(uint *)((int)param_2 + 0x4c); uVar3 = uVar3 + 1) {
      android::sp<service_utils::NetworkDetectorListener>::sp
                ((sp<service_utils::NetworkDetectorListener> *)&local_ec,
                 (sp *)(*(int *)((int)param_2 + 0x48) + uVar3 * 8 + 4));
      piVar4 = local_ec;
      pcVar5 = *(code **)(*local_ec + 8);
      FUN_000165e0((NetlinkEventDetail *)&local_d4,pNVar6);
      (*pcVar5)(piVar4,(NetlinkEventDetail *)&local_d4);
      std::__cxx11::string::_M_dispose();
      android::sp<service_utils::NetworkDetectorListener>::~sp
                ((sp<service_utils::NetworkDetectorListener> *)&local_ec);
    }
    break;
  case 3:
    for (uVar3 = 0; uVar3 < *(uint *)((int)param_2 + 0x4c); uVar3 = uVar3 + 1) {
      android::sp<service_utils::NetworkDetectorListener>::sp
                ((sp<service_utils::NetworkDetectorListener> *)&local_ec,
                 (sp *)(*(int *)((int)param_2 + 0x48) + uVar3 * 8 + 4));
      piVar4 = local_ec;
      pcVar5 = *(code **)(*local_ec + 0xc);
      FUN_000165e0((NetlinkEventDetail *)&local_d4,pNVar6);
      (*pcVar5)(piVar4,(NetlinkEventDetail *)&local_d4);
      std::__cxx11::string::_M_dispose();
      android::sp<service_utils::NetworkDetectorListener>::~sp
                ((sp<service_utils::NetworkDetectorListener> *)&local_ec);
    }
    break;
  case 4:
    for (uVar3 = 0; uVar3 < *(uint *)((int)param_2 + 0x4c); uVar3 = uVar3 + 1) {
      android::sp<service_utils::NetworkDetectorListener>::sp
                ((sp<service_utils::NetworkDetectorListener> *)&local_ec,
                 (sp *)(*(int *)((int)param_2 + 0x48) + uVar3 * 8 + 4));
      piVar4 = local_ec;
      pcVar5 = *(code **)(*local_ec + 0x14);
      FUN_000165e0((NetlinkEventDetail *)&local_d4,pNVar6);
      (*pcVar5)(piVar4,(NetlinkEventDetail *)&local_d4);
      std::__cxx11::string::_M_dispose();
      android::sp<service_utils::NetworkDetectorListener>::~sp
                ((sp<service_utils::NetworkDetectorListener> *)&local_ec);
    }
    break;
  case 5:
    NetlinkEventDetail::NetlinkEventDetail((NetlinkEventDetail *)&local_d4);
    local_ec = (int *)0x0;
    local_e8 = 0;
    uStack_e2 = 0;
    uStack_e0 = 0;
    local_d4 = *(int *)(param_1 + 0x1c);
    sprintf((char *)&local_ec,"%02x:%02x:%02x:%02x:%02x:%02x",(uint)(byte)param_1[0x24],
            (uint)(byte)param_1[0x25],(uint)(byte)param_1[0x26],(uint)(byte)param_1[0x27],
            (uint)(byte)param_1[0x28],(uint)(byte)param_1[0x29]);
    std::__cxx11::string::assign(acStack_a0);
    std::__cxx11::string::assign(acStack_88);
    std::__cxx11::string::assign(acStack_70);
    if (this != (NetDevice *)0x0) {
      std::__cxx11::string::string(asStack_194,(string *)(this + 4));
      std::__cxx11::string::operator=((string *)apNStack_d0,asStack_194);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::string(asStack_17c,(string *)(this + 0x1c));
      std::__cxx11::string::operator=(asStack_b8,asStack_17c);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::string(asStack_164,(string *)(this + 0x34));
      std::__cxx11::string::operator=(asStack_58,asStack_164);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::string(asStack_14c,(string *)(this + 0x4c));
      std::__cxx11::string::operator=(asStack_40,asStack_14c);
      std::__cxx11::string::_M_dispose();
    }
    for (uVar3 = 0; uVar3 < *(uint *)((int)param_2 + 0x4c); uVar3 = uVar3 + 1) {
      android::sp<service_utils::NetworkDetectorListener>::sp
                ((sp<service_utils::NetworkDetectorListener> *)&local_104,
                 (sp *)(*(int *)((int)param_2 + 0x48) + uVar3 * 8 + 4));
      (**(code **)(*local_104 + 0x18))(local_104,(NetlinkEventDetail *)&local_d4);
      android::sp<service_utils::NetworkDetectorListener>::~sp
                ((sp<service_utils::NetworkDetectorListener> *)&local_104);
    }
    goto LAB_00017662;
  case 6:
    NetlinkEventDetail::NetlinkEventDetail((NetlinkEventDetail *)&local_d4);
    local_d4 = *(int *)(param_1 + 0x1c);
    if (this != (NetDevice *)0x0) {
      std::__cxx11::string::string(asStack_134,(string *)(this + 4));
      std::__cxx11::string::operator=((string *)apNStack_d0,asStack_134);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::string((string *)&local_11c,(string *)(this + 0x1c));
      std::__cxx11::string::operator=(asStack_b8,(string *)&local_11c);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::string((string *)&local_104,(string *)(this + 0x34));
      std::__cxx11::string::operator=(asStack_58,(string *)&local_104);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::string((string *)&local_ec,(string *)(this + 0x4c));
      std::__cxx11::string::operator=(asStack_40,(string *)&local_ec);
      std::__cxx11::string::_M_dispose();
    }
    for (uVar3 = 0; uVar3 < *(uint *)((int)param_2 + 0x4c); uVar3 = uVar3 + 1) {
      android::sp<service_utils::NetworkDetectorListener>::sp
                ((sp<service_utils::NetworkDetectorListener> *)&local_ec,
                 (sp *)(*(int *)((int)param_2 + 0x48) + uVar3 * 8 + 4));
      (**(code **)(*local_ec + 0x18))(local_ec,(NetlinkEventDetail *)&local_d4);
      android::sp<service_utils::NetworkDetectorListener>::~sp
                ((sp<service_utils::NetworkDetectorListener> *)&local_ec);
    }
    goto LAB_00017662;
  case 7:
    NetlinkEventDetail::NetlinkEventDetail((NetlinkEventDetail *)&local_d4);
    local_ec = (int *)0x0;
    local_e8 = 0;
    uStack_e2 = 0;
    uStack_e0 = 0;
    local_d4 = *(int *)(param_1 + 0x1c);
    sprintf((char *)&local_ec,"%02x:%02x:%02x:%02x:%02x:%02x",(uint)(byte)param_1[0x24],
            (uint)(byte)param_1[0x25],(uint)(byte)param_1[0x26],(uint)(byte)param_1[0x27],
            (uint)(byte)param_1[0x28],(uint)(byte)param_1[0x29]);
    std::__cxx11::string::assign(acStack_a0);
    for (uVar3 = 0; uVar3 < *(uint *)((int)param_2 + 0x4c); uVar3 = uVar3 + 1) {
      android::sp<service_utils::NetworkDetectorListener>::sp
                ((sp<service_utils::NetworkDetectorListener> *)&local_104,
                 (sp *)(*(int *)((int)param_2 + 0x48) + uVar3 * 8 + 4));
      (**(code **)(*local_104 + 0x18))(local_104,(NetlinkEventDetail *)&local_d4);
      android::sp<service_utils::NetworkDetectorListener>::~sp
                ((sp<service_utils::NetworkDetectorListener> *)&local_104);
    }
LAB_00017662:
    NetlinkEventDetail::~NetlinkEventDetail((NetlinkEventDetail *)&local_d4);
  }
switchD_0001741e_default:
  FUN_000165e0((NetlinkEventDetail *)&local_d4,pNVar6);
  iVar1 = android::
          KeyedVector<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
          ::indexOfKey((KeyedVector<std::__cxx11::string,android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>>
                        *)((int)param_2 + 0x30),(string *)&local_d4);
  std::__cxx11::string::_M_dispose();
  if (-1 < iVar1) {
    android::VectorImpl::VectorImpl
              ((VectorImpl *)&local_104,
               (VectorImpl *)(iVar1 * 0x2c + *(int *)((int)param_2 + 0x34) + 0x18));
    local_104 = &PTR__Vector_00029e78;
    for (uVar3 = 0; uVar3 < CONCAT22(uStack_fa,uStack_fc); uVar3 = uVar3 + 1) {
      switch(*(undefined4 *)(param_1 + 0x1c)) {
      case 1:
        local_11c = (int *)0x0;
        local_118 = 0;
        uStack_114 = 0;
        uStack_110 = 0;
        sprintf((char *)&local_11c,"%02x%02x%02x%02x%02x%02x",(uint)(byte)param_1[0x15],
                (uint)(byte)param_1[0x16],(uint)(byte)param_1[0x17],(uint)(byte)param_1[0x18],
                (uint)(byte)param_1[0x19],(uint)(byte)param_1[0x1a]);
        FUN_000165e0(&local_ec,&local_11c);
        piVar4 = *(int **)(local_100 + uVar3 * 4);
        pcVar5 = *(code **)(*piVar4 + 0x10);
        FUN_000165e0((NetlinkEventDetail *)&local_d4,pNVar6);
        (*pcVar5)(piVar4,&local_ec,(NetlinkEventDetail *)&local_d4);
        std::__cxx11::string::_M_dispose();
        break;
      case 2:
        piVar4 = *(int **)(local_100 + uVar3 * 4);
        pcVar5 = *(code **)(*piVar4 + 8);
        FUN_000165e0((NetlinkEventDetail *)&local_d4,pNVar6);
        (*pcVar5)(piVar4,(NetlinkEventDetail *)&local_d4);
        break;
      case 3:
        piVar4 = *(int **)(local_100 + uVar3 * 4);
        pcVar5 = *(code **)(*piVar4 + 0xc);
        FUN_000165e0((NetlinkEventDetail *)&local_d4,pNVar6);
        (*pcVar5)(piVar4,(NetlinkEventDetail *)&local_d4);
        break;
      case 4:
        piVar4 = *(int **)(local_100 + uVar3 * 4);
        pcVar5 = *(code **)(*piVar4 + 0x14);
        FUN_000165e0((NetlinkEventDetail *)&local_d4,pNVar6);
        (*pcVar5)(piVar4,(NetlinkEventDetail *)&local_d4);
        break;
      default:
        __android_log_print(6,"NetworkDetector","unknown detector message[%d]");
        goto LAB_0001789c;
      }
      std::__cxx11::string::_M_dispose();
LAB_0001789c:
    }
    android::Vector<android::sp<service_utils::NetworkDetectorNotifier>>::~Vector
              ((Vector<android::sp<service_utils::NetworkDetectorNotifier>> *)&local_104);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_1b0);
  FUN_00016754(auStack_1ac);
  return;
}

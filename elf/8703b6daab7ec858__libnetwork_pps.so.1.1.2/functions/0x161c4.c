// 功能：实现 notify：处理相关业务逻辑；调用 network_pps::NetEventSubscriberImpl::SubscriberNotifier::notify、FUN_000157c4、std::__cxx11::string::string、std::__cxx11::string::find、std::__cxx11::string::assign，使用字符串 "NetEventSubscriber"，并访问全局量 LAB_000162ec，根据条件分支处理。
// 名称：notify
// 地址：0x161c4
// 组件：libnetwork_pps.so.1.1.2
// 反编译器：Ghidra 12.2

/* network_pps::NetEventSubscriberImpl::SubscriberNotifier::notify(splus_pps::PPSNotification&) */

void __thiscall
network_pps::NetEventSubscriberImpl::SubscriberNotifier::notify
          (SubscriberNotifier *this,PPSNotification *param_1)

{
  bool bVar1;
  int iVar2;
  string *psVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_134 [24];
  undefined1 *local_11c;
  int local_118;
  undefined1 local_114 [16];
  string asStack_104 [24];
  undefined1 auStack_ec [24];
  int local_d4;
  undefined1 *local_d0;
  int iStack_cc;
  undefined1 local_c8 [16];
  undefined1 *local_b8;
  int iStack_b4;
  undefined1 local_b0 [16];
  undefined1 *local_a0;
  int iStack_9c;
  undefined1 local_98 [16];
  undefined1 *local_88;
  int iStack_84;
  undefined1 local_80 [16];
  undefined1 *local_70;
  int iStack_6c;
  undefined1 local_68 [16];
  undefined1 *local_58;
  int iStack_54;
  undefined1 local_50 [16];
  undefined1 *local_40;
  int iStack_3c;
  undefined1 local_38 [20];

  FUN_000157c4(auStack_134,"NetEventSubscriber","NetEventSubscriber","notify",0);
  local_11c = local_114;
  local_114[0] = 0;
  local_118 = 0;
  std::__cxx11::string::string(asStack_104,(string *)(param_1 + 4));
  iVar5 = *(int *)param_1;
  if (iVar5 == 0) {
    iVar2 = std::__cxx11::string::find((char *)asStack_104,0x16add);
    if (iVar2 == -1) {
      local_118 = iVar5;
      *local_11c = 0;
    }
    else {
      std::__cxx11::string::find((char *)asStack_104,0x16add);
      std::__cxx11::string::assign((string *)&local_11c,(uint)asStack_104,iVar2 + 1);
    }
    iVar5 = local_118;
    if (local_118 == 0) {
      iVar2 = std::__cxx11::string::find((char *)asStack_104,0x16961);
      if (iVar2 != -1) {
        local_d0 = local_c8;
        iStack_cc = iVar5;
        local_b8 = local_b0;
        local_d4 = iVar5;
        iStack_b4 = iVar5;
        local_a0 = local_98;
        local_c8[0] = 0;
        iStack_9c = iVar5;
        local_88 = local_80;
        local_b0[0] = 0;
        iStack_84 = iVar5;
        local_70 = local_68;
        local_98[0] = 0;
        iStack_6c = iVar5;
        local_58 = local_50;
        local_80[0] = 0;
        iStack_54 = iVar5;
        local_40 = local_38;
        local_68[0] = 0;
        local_50[0] = 0;
        iStack_3c = iVar5;
        local_38[0] = 0;
        for (uVar6 = 0;
            uVar6 < (uint)((*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 4) * -0x55555555)
            ; uVar6 = uVar6 + 1) {
          iVar5 = uVar6 * 0x30;
          bVar1 = std::operator==((string *)(*(int *)(param_1 + 0x1c) + iVar5),"IFNAME");
          if (bVar1) {
            psVar3 = (string *)&local_d0;
LAB_000162ec:
            std::__cxx11::string::_M_assign(psVar3);
          }
          else {
            bVar1 = std::operator==((string *)(*(int *)(param_1 + 0x1c) + iVar5),"SelfMAC");
            if (bVar1) {
              psVar3 = (string *)&local_b8;
              goto LAB_000162ec;
            }
            bVar1 = std::operator==((string *)(*(int *)(param_1 + 0x1c) + iVar5),"PEERIP");
            if (bVar1) {
              psVar3 = (string *)&local_88;
              goto LAB_000162ec;
            }
            bVar1 = std::operator==((string *)(*(int *)(param_1 + 0x1c) + iVar5),"PEERMAC");
            if (bVar1) {
              psVar3 = (string *)&local_a0;
              goto LAB_000162ec;
            }
            bVar1 = std::operator==((string *)(*(int *)(param_1 + 0x1c) + iVar5),"STATE");
            if (bVar1) {
              local_d4 = atoi(*(char **)(*(int *)(param_1 + 0x1c) + iVar5 + 0x18));
            }
          }
        }
        iVar5 = *(int *)(this + 4);
        FUN_000157c4(auStack_ec,"NetEventSubscriber","NetEventSubscriber","onNetlinkEvent",0);
        for (uVar6 = 0; uVar6 < *(uint *)(iVar5 + 0x54); uVar6 = uVar6 + 1) {
          piVar4 = *(int **)(*(int *)(iVar5 + 0x50) + uVar6 * 8 + 4);
          (**(code **)(*piVar4 + 8))(piVar4,(NetlinkEventDetail *)&local_d4);
        }
        FUN_00014750(auStack_ec);
        service_utils::NetlinkEventDetail::~NetlinkEventDetail((NetlinkEventDetail *)&local_d4);
      }
    }
    else {
      bVar1 = std::operator==((string *)&local_11c,"wifi");
      if (bVar1) {
        analyzeWifiEvent(this,param_1);
      }
    }
  }
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  FUN_00014750(auStack_134);
  return;
}

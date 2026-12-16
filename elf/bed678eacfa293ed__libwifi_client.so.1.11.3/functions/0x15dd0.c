// 功能：WifiManagerNotifyListener：处理 Notify 事件。
// 名称：onNotify
// 地址：0x15dd0
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* network::WifiManagerNotifyListener::onNotify(android::sp<accessory::ServiceNotify>&) */

void __thiscall
network::WifiManagerNotifyListener::onNotify(WifiManagerNotifyListener *this,sp *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_88 [24];
  undefined1 *local_70;
  undefined4 local_6c;
  undefined1 local_68 [16];
  undefined1 *local_58;
  undefined4 uStack_54;
  undefined1 local_50 [16];
  undefined1 *local_40;
  int local_3c;
  undefined1 local_38 [16];
  undefined4 local_28;
  undefined4 local_24;

  FUN_00015b90(auStack_88,"WifiManager","WifiManager","onNotify",0);
  iVar1 = (**(code **)(**(int **)param_1 + 0x10))();
  if (iVar1 - 2U < 2) {
    if (*(int *)(*(int *)(this + 4) + 8) == 0) {
      __android_log_print(5,"WifiManager","listener is null");
    }
    else {
      __android_log_print(4,"WifiManager","WifiManagerNotifyListener type:%d\n",iVar1);
      iVar3 = *(int *)param_1;
      iVar2 = *(int *)(iVar3 + 4);
      if (iVar1 == 3) {
        if (iVar2 != 1) goto LAB_00015e36;
        FUN_0001578c((string *)&local_70);
        FUN_0001578c((string *)&local_58);
        local_40 = (undefined1 *)0x9;
        local_3c = 0;
        std::__cxx11::string::_M_assign((string *)&local_70);
        local_40 = *(undefined1 **)(iVar3 + 8);
        std::__cxx11::string::_M_assign((string *)&local_58);
        local_3c = iVar3 + 0x3c;
        iVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 8) + 0x10))
                          (*(int **)(*(int *)(this + 4) + 8),(string *)&local_70);
        if (iVar1 < 0) {
          __android_log_print(6,"WifiManager","Func[%s], line[%d] return value:%d, Maybe fail!",
                              "onNotify",0x5b,iVar1);
        }
      }
      else {
        if (iVar2 == 1) {
          local_70 = local_68;
          local_6c = 0;
          local_68[0] = 0;
          FUN_0001578c((string *)&local_58);
          local_40 = local_38;
          local_3c = 0;
          local_28 = 7;
          local_24 = 0xffffffff;
          local_38[0] = 0;
          std::__cxx11::string::_M_assign((string *)&local_70);
          std::__cxx11::string::_M_assign((string *)&local_58);
          std::__cxx11::string::_M_assign((string *)&local_40);
          local_28 = *(undefined4 *)(iVar3 + 0x38);
          local_24 = *(undefined4 *)(iVar3 + 0x40);
          iVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 8) + 0xc))
                            (*(int **)(*(int *)(this + 4) + 8),(string *)&local_70);
          if (iVar1 < 0) {
            __android_log_print(6,"WifiManager","Func[%s], line[%d] return value:%d, Maybe fail!",
                                "onNotify",0x3a,iVar1);
          }
          WifiStaEventDetail::~WifiStaEventDetail((WifiStaEventDetail *)&local_70);
          goto LAB_00015e36;
        }
        if (iVar2 != 2) goto LAB_00015e36;
        local_70 = local_68;
        local_58 = local_50;
        local_6c = 0;
        local_68[0] = 0;
        uStack_54 = 0;
        local_50[0] = 0;
        local_40 = (undefined1 *)0x5;
        std::__cxx11::string::_M_assign((string *)&local_70);
        local_40 = *(undefined1 **)(iVar3 + 0x38);
        std::__cxx11::string::_M_assign((string *)&local_58);
        iVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 8) + 8))
                          (*(int **)(*(int *)(this + 4) + 8),(string *)&local_70);
        if (iVar1 < 0) {
          __android_log_print(6,"WifiManager","Func[%s], line[%d] return value:%d, Maybe fail!",
                              "onNotify",0x44,iVar1);
        }
      }
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
    }
  }
LAB_00015e36:
  FUN_00015c74(auStack_88);
  return;
}

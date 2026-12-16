// 功能：WifiManagerNotifyListener：处理 Notify 事件。
// 名称：onNotify
// 地址：0x16abc
// 组件：libwifi_client.so.1.12.4
// 反编译器：Ghidra 12.2

/* network::WifiManagerNotifyListener::onNotify(android::sp<accessory::ServiceNotify>&) */

void __thiscall
network::WifiManagerNotifyListener::onNotify(WifiManagerNotifyListener *this,sp *param_1)

{
  int iVar1;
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

  FUN_000167a4(auStack_88,"WifiManager","WifiManager","onNotify",0);
  iVar1 = (**(code **)(**(int **)param_1 + 0x10))();
  if ((iVar1 - 2U < 2) || (iVar1 == -1)) {
    if (*(int *)(*(int *)(this + 4) + 8) == 0) {
      __android_log_print(5,"WifiManager","listener is null");
    }
    else {
      __android_log_print(4,"WifiManager","WifiManagerNotifyListener type:%d\n",iVar1);
      if (iVar1 == -1) {
        if (*(int *)(*(int *)param_1 + 4) == 2) {
          __android_log_print(4,"WifiManager","ClearWiFiServiceClient!\n");
          WifiManager::clearServiceClient(*(WifiManager **)(this + 4));
        }
      }
      else {
        if (iVar1 == 2) {
          iVar1 = *(int *)param_1;
          if (*(int *)(iVar1 + 4) == 1) {
            local_70 = local_68;
            local_6c = 0;
            local_68[0] = 0;
            FUN_00016212((string *)&local_58,&DAT_00019747);
            local_40 = local_38;
            local_3c = 0;
            local_28 = 9;
            local_24 = 0xffffffff;
            local_38[0] = 0;
            std::__cxx11::string::_M_assign((string *)&local_70);
            std::__cxx11::string::_M_assign((string *)&local_58);
            std::__cxx11::string::_M_assign((string *)&local_40);
            local_28 = *(undefined4 *)(iVar1 + 0x38);
            local_24 = *(undefined4 *)(iVar1 + 0x40);
            iVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 8) + 0xc))
                              (*(int **)(*(int *)(this + 4) + 8),(string *)&local_70);
            if (iVar1 < 0) {
              __android_log_print(6,"WifiManager","Func[%s], line[%d] return value:%d, Maybe fail!",
                                  "onNotify",0x48,iVar1);
            }
            WifiStaEventDetail::~WifiStaEventDetail((WifiStaEventDetail *)&local_70);
            goto LAB_00016b42;
          }
          if (*(int *)(iVar1 + 4) != 2) goto LAB_00016b42;
          local_70 = local_68;
          local_58 = local_50;
          local_6c = 0;
          local_68[0] = 0;
          uStack_54 = 0;
          local_50[0] = 0;
          local_40 = (undefined1 *)0x5;
          std::__cxx11::string::_M_assign((string *)&local_70);
          local_40 = *(undefined1 **)(iVar1 + 0x38);
          std::__cxx11::string::_M_assign((string *)&local_58);
          iVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 8) + 8))
                            (*(int **)(*(int *)(this + 4) + 8),(string *)&local_70);
          if (iVar1 < 0) {
            __android_log_print(6,"WifiManager","Func[%s], line[%d] return value:%d, Maybe fail!",
                                "onNotify",0x52,iVar1);
          }
        }
        else {
          if (iVar1 != 3) goto LAB_00016b42;
          iVar1 = *(int *)param_1;
          if (*(int *)(iVar1 + 4) != 1) goto LAB_00016b42;
          FUN_00016212((string *)&local_70,&DAT_00019747);
          FUN_00016212((string *)&local_58,&DAT_00019747);
          local_40 = (undefined1 *)0xb;
          local_3c = 0;
          std::__cxx11::string::_M_assign((string *)&local_70);
          local_40 = *(undefined1 **)(iVar1 + 8);
          std::__cxx11::string::_M_assign((string *)&local_58);
          local_3c = iVar1 + 0x3c;
          iVar1 = (**(code **)(**(int **)(*(int *)(this + 4) + 8) + 0x10))
                            (*(int **)(*(int *)(this + 4) + 8),(string *)&local_70);
          if (iVar1 < 0) {
            __android_log_print(6,"WifiManager","Func[%s], line[%d] return value:%d, Maybe fail!",
                                "onNotify",0x69,iVar1);
          }
        }
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
      }
    }
  }
LAB_00016b42:
  FUN_00016888(auStack_88);
  return;
}

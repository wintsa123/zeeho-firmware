// 功能：处理 BT936 扫描设备回调：当扫描标志参数为1时把 0x120 字节的 _Scan_Device_List 追加到 this+0x10 的 vector，遍历打印各设备的 index/mac/name/rssi，并发出 m_signal_bt960Discover(this,0,flag,2)。
// 名称：rec_device_bt960scandevice
// 地址：0x3ab4c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::rec_device_bt960scandevice(_Scan_Device_List, int) */

void Api_BtDevice::rec_device_bt960scandevice
               (Api_BtDevice *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QDebug *pQVar1;
  void *__dest;
  int iVar2;
  uint uVar3;
  uint in_stack_00000114;
  QDebug aQStack_5c [4];
  undefined4 local_58;
  QDebug aQStack_54 [4];
  QDebug aQStack_50 [4];
  undefined4 local_4c;
  undefined4 uStack_48;
  char *local_44;
  char *local_40;
  char *local_3c;
  undefined4 local_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  local_4c = 1;
  uStack_48 = 0x1ac;
  local_44 = "dashclustor_btDevice/api_btdevice.cpp";
  local_40 = "void Api_BtDevice::rec_device_bt960scandevice(Scan_Device_List, int)";
  local_3c = "default";
  local_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_5c,"[QT] [apiBtDevice]:");
  QDebug::QDebug(aQStack_54,pQVar1);
  local_58 = QTime::currentTime();
  ::operator<<(aQStack_50,aQStack_54,&local_58);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"rec_device_bt960scandevice");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1ac);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"bt_earphone:");
  pQVar1 = (QDebug *)
           QDebug::operator<<(pQVar1,(*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 5) *
                                     0x38e38e39);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(char *)&uStack_4);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,in_stack_00000114);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  QDebug::~QDebug(aQStack_5c);
  if (in_stack_00000114 == 1) {
    __dest = *(void **)(param_1 + 0x14);
    if (__dest == *(void **)(param_1 + 0x18)) {
      std::vector<_Scan_Device_List,std::allocator<_Scan_Device_List>>::
      _M_realloc_insert<_Scan_Device_List_const&>
                ((vector<_Scan_Device_List,std::allocator<_Scan_Device_List>> *)(param_1 + 0x10),
                 __dest,&local_c);
    }
    else {
      memcpy(__dest,&local_c,0x120);
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 0x120;
    }
  }
  for (uVar3 = 0;
      uVar3 < (uint)((*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 5) * 0x38e38e39);
      uVar3 = uVar3 + 1) {
    local_4c = 1;
    uStack_48 = 0x1b5;
    local_44 = "dashclustor_btDevice/api_btdevice.cpp";
    local_40 = "void Api_BtDevice::rec_device_bt960scandevice(Scan_Device_List, int)";
    local_3c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT] [apiBtDevice]:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"rec_device_bt960scandevice");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1b5);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"bt_earphone: index ");
    iVar2 = uVar3 * 0x120;
    QDebug::operator<<(pQVar1,*(int *)(*(int *)(param_1 + 0x10) + iVar2));
    QDebug::~QDebug(aQStack_50);
    local_4c = 1;
    uStack_48 = 0x1b6;
    local_44 = "dashclustor_btDevice/api_btdevice.cpp";
    local_40 = "void Api_BtDevice::rec_device_bt960scandevice(Scan_Device_List, int)";
    local_3c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT] [apiBtDevice]:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"rec_device_bt960scandevice");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1b6);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"bt_earphone: mac   ");
    QDebug::operator<<(pQVar1,(char *)(*(int *)(param_1 + 0x10) + iVar2 + 8));
    QDebug::~QDebug(aQStack_50);
    local_4c = 1;
    uStack_48 = 0x1b7;
    local_44 = "dashclustor_btDevice/api_btdevice.cpp";
    local_40 = "void Api_BtDevice::rec_device_bt960scandevice(Scan_Device_List, int)";
    local_3c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT] [apiBtDevice]:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"rec_device_bt960scandevice");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1b7);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"bt_earphone: name  ");
    QDebug::operator<<(pQVar1,(char *)(*(int *)(param_1 + 0x10) + iVar2 + 0x15));
    QDebug::~QDebug(aQStack_50);
    local_4c = 1;
    uStack_48 = 0x1b8;
    local_44 = "dashclustor_btDevice/api_btdevice.cpp";
    local_40 = "void Api_BtDevice::rec_device_bt960scandevice(Scan_Device_List, int)";
    local_3c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT] [apiBtDevice]:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"rec_device_bt960scandevice");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1b8);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"bt_earphone: rssi  ");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(*(int *)(param_1 + 0x10) + iVar2 + 4));
    QDebug::operator<<(pQVar1,endl);
    QDebug::~QDebug(aQStack_50);
  }
  m_signal_bt960Discover(param_1,0,in_stack_00000114,2);
  local_4c = 1;
  uStack_48 = 0x1bd;
  local_44 = "dashclustor_btDevice/api_btdevice.cpp";
  local_40 = "void Api_BtDevice::rec_device_bt960scandevice(Scan_Device_List, int)";
  local_3c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_5c,"[QT] [apiBtDevice]:");
  QDebug::QDebug(aQStack_54,pQVar1);
  local_58 = QTime::currentTime();
  ::operator<<(aQStack_50,aQStack_54,&local_58);
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"rec_device_bt960scandevice");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1bd);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"bt_earphone:");
  pQVar1 = (QDebug *)
           QDebug::operator<<(pQVar1,(*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 5) *
                                     0x38e38e39);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(char *)&uStack_4);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,in_stack_00000114);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  QDebug::~QDebug(aQStack_5c);
  return;
}

// 功能：处理 BT936 配对设备列表回调：列表为空时把设备1/2状态清零并发 Device1/2ConnState(0)；非空时遍历 _Pair_List（0x118 字节）按地址匹配设备1/设备2，依据配对项的连接标志（+0x114==1）更新连接状态与电量0xff并清空离线设备地址，最后发出 m_signal_getbt960_pairlist。
// 名称：rec_device_bt960pairlist
// 地址：0x3b278
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::rec_device_bt960pairlist(std::vector<_Pair_List, std::allocator<_Pair_List> >) */

void __thiscall Api_BtDevice::rec_device_bt960pairlist(Api_BtDevice *this,vector *param_2)

{
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  QDebug aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (*(int *)param_2 == *(int *)(param_2 + 4)) {
    *(undefined4 *)(this + 0x84) = 0;
    *(undefined4 *)(this + 0x8c) = 0xff;
    m_signal_bt960Device1ConnState(this,0);
    *(undefined4 *)(this + 0x88) = 0;
    *(undefined4 *)(this + 0x90) = 0xff;
    m_signal_bt960Device2ConnState(this,0);
  }
  else {
    for (uVar5 = 0; uVar5 < (uint)((*(int *)(param_2 + 4) - *(int *)param_2 >> 3) * -0x75075075);
        uVar5 = uVar5 + 1) {
      local_3c = 1;
      uStack_38 = 0x20c;
      local_34 = "dashclustor_btDevice/api_btdevice.cpp";
      local_30 = "void Api_BtDevice::rec_device_bt960pairlist(std::vector<_Pair_List>)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"rec_device_bt960pairlist");
      iVar4 = uVar5 * 0x118;
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(*(int *)param_2 + iVar4 + 0x114));
      QString::fromUtf8(aQStack_44,(char *)(*(int *)param_2 + iVar4 + 4),-1);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_44);
      QString::fromUtf8(aQStack_40,(char *)(*(int *)param_2 + iVar4 + 0x11),-1);
      QDebug::operator<<(pQVar1,aQStack_40);
      QString::~QString(aQStack_40);
      QString::~QString(aQStack_44);
      QDebug::~QDebug(aQStack_48);
      iVar3 = *(int *)param_2;
      iVar2 = strcmp((char *)(iVar3 + iVar4 + 4),*(char **)(this + 0x94));
      if (iVar2 == 0) {
        if (*(int *)(iVar3 + iVar4 + 0x114) == 1) {
          *(undefined4 *)(this + 0x84) = 1;
          *(undefined4 *)(this + 0x8c) = 0xff;
          m_signal_bt960Device1ConnState(this,1);
        }
        else {
          *(undefined4 *)(this + 0x88) = 0;
          *(undefined4 *)(this + 0x90) = 0xff;
          m_signal_bt960Device1ConnState(this,0);
          std::__cxx11::string::operator=((string *)(this + 0x94),"");
        }
      }
      iVar3 = *(int *)param_2;
      iVar2 = strcmp((char *)(iVar4 + iVar3 + 4),*(char **)(this + 0xac));
      if (iVar2 == 0) {
        if (*(int *)(iVar4 + iVar3 + 0x114) == 1) {
          *(undefined4 *)(this + 0x84) = 1;
          *(undefined4 *)(this + 0x8c) = 0xff;
          m_signal_bt960Device2ConnState(this,1);
        }
        else {
          *(undefined4 *)(this + 0x88) = 0;
          *(undefined4 *)(this + 0x90) = 0xff;
          m_signal_bt960Device2ConnState(this,0);
          std::__cxx11::string::operator=((string *)(this + 0xac),"");
        }
      }
    }
  }
  std::vector<_Pair_List,std::allocator<_Pair_List>>::vector
            ((vector<_Pair_List,std::allocator<_Pair_List>> *)&local_3c,param_2);
  m_signal_getbt960_pairlist(this,(vector<_Pair_List,std::allocator<_Pair_List>> *)&local_3c);
  std::_Vector_base<_Pair_List,std::allocator<_Pair_List>>::~_Vector_base
            ((_Vector_base<_Pair_List,std::allocator<_Pair_List>> *)&local_3c);
  return;
}

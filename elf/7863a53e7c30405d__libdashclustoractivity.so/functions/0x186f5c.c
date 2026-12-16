// 功能：SetMessageBox 元调用分派（qt_static_metacall）：按方法索引分派设置对话框逻辑：0–5 读取/提交 setItem4 等 IPC 配置项，6–10 保存设置前值、写 IPC setItem2/setItem3 并启动定时器，12 校验超时后写入失败配置，13 写 FCW 有效状态，14 更新 FCW 参数。
// 名称：FUN_00186f5c
// 地址：0x186f5c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00186f5c(SetMessageBox *param_1,undefined4 param_2,int param_3)

{
  SetMessageBox SVar1;
  uint uVar2;
  char *pcVar3;
  undefined1 uVar4;
  int iVar5;
  QDebug *this;
  undefined4 *puVar6;
  QDebug aQStack_5c [4];
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  char *pcStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  char *pcStack_1c;
  undefined4 local_18;
  char *pcStack_14;

  local_18 = (char *)param_1;
  pcStack_14 = (char *)param_2;
  switch(param_2) {
  case 0:
    IpcModule::get_ipc_setItem4();
    pcVar3 = pcStack_14;
    local_18._0_3_ = (uint3)(ushort)local_18;
    pcStack_14._0_2_ = (ushort)(byte)pcStack_14;
    uStack_30 = (uint)local_18;
    uStack_2c._0_3_ = CONCAT12((char)((uint)pcVar3 >> 0x10),(ushort)pcStack_14);
    IpcModule::ipc_set_setItem4(*(undefined4 *)(param_1 + 8),uStack_24,uStack_20,pcStack_1c);
    return;
  case 1:
    IpcModule::get_ipc_setItem4();
    pcVar3 = pcStack_14;
    local_18._0_2_ = (ushort)(byte)local_18;
    pcStack_14._0_2_ = (ushort)(byte)pcStack_14;
    uStack_30 = (uint)local_18;
    uStack_2c._0_3_ = CONCAT12((char)((uint)pcVar3 >> 0x10),(ushort)pcStack_14);
    IpcModule::ipc_set_setItem4(*(undefined4 *)(param_1 + 8),uStack_24,uStack_20,pcStack_1c);
    return;
  case 2:
    SetMessageBox::OpenAutoShutDownLong(param_1);
    return;
  case 3:
    IpcModule::get_ipc_setItem4();
    local_18._0_3_ = (uint3)(ushort)local_18;
    uStack_30 = (uint)local_18;
    uStack_2c._0_3_ = SUB43(pcStack_14,0);
    IpcModule::ipc_set_setItem4(*(undefined4 *)(param_1 + 8),uStack_24,uStack_20,pcStack_1c);
    return;
  case 4:
    IpcModule::get_ipc_setItem4();
    local_18._0_2_ = (ushort)(byte)local_18;
    uStack_30 = (uint)local_18;
    uStack_2c._0_3_ = SUB43(pcStack_14,0);
    IpcModule::ipc_set_setItem4(*(undefined4 *)(param_1 + 8),uStack_24,uStack_20,pcStack_1c);
    return;
  case 5:
    IpcModule::get_ipc_setItem4();
    uStack_20._0_2_ = CONCAT11(1,(undefined1)uStack_20);
    local_18._0_3_ = CONCAT12(1,(ushort)local_18);
    uStack_30 = (uint)local_18;
    uStack_2c._0_3_ = SUB43(pcStack_14,0);
    IpcModule::ipc_set_setItem4(*(undefined4 *)(param_1 + 8),uStack_24,uStack_20,pcStack_1c);
    return;
  case 6:
    IpcModule::get_ipc_setItem2();
    IpcModule::get_ipc_setItem3();
    uStack_54 = uStack_2c;
    uStack_50 = pcStack_28;
    uStack_4c = (uint)uStack_24;
    uStack_48 = uStack_20;
    uStack_44 = pcStack_1c;
    uStack_58 = uStack_30;
    SetMessageBox::saveBefore(param_1,uStack_3c,uStack_38,uStack_34);
    uStack_3c._0_2_ = CONCAT11(1,uStack_3c._0_1_);
    uVar4 = SetMessageBox::PROread_FCWvaildSta();
    uStack_24 = (char *)CONCAT22(uStack_24._2_2_,0x100);
    uStack_24 = (char *)CONCAT31(uStack_24._1_3_,uVar4);
    uStack_54 = uStack_2c;
    uStack_50 = pcStack_28;
    uStack_4c = (uint)uStack_24;
    uStack_48 = uStack_20;
    uStack_44 = pcStack_1c;
    uStack_58 = uStack_30;
    SetMessageBox::saveSetting(param_1,uStack_3c,uStack_38,uStack_34);
    uStack_58 = uStack_20;
    uStack_54 = pcStack_1c;
    IpcModule::ipc_set_setItem3(*(undefined4 *)(param_1 + 8),uStack_2c,pcStack_28,uStack_24);
    uStack_58 = uStack_30;
    IpcModule::ipc_set_setItem2(*(undefined4 *)(param_1 + 8),uStack_3c,uStack_38,uStack_34);
    iVar5 = *(int *)(param_1 + 0x14);
    break;
  case 7:
    IpcModule::get_ipc_setItem2();
    IpcModule::get_ipc_setItem3();
    uStack_54 = uStack_2c;
    uStack_50 = pcStack_28;
    uStack_4c = (uint)uStack_24;
    uStack_48 = uStack_20;
    uStack_44 = pcStack_1c;
    uStack_58 = uStack_30;
    SetMessageBox::saveBefore(param_1,uStack_3c,uStack_38,uStack_34);
    uVar4 = SetMessageBox::PROread_FCWvaildSta();
    uStack_24 = (char *)CONCAT22(uStack_24._2_2_,0x100);
    uStack_24 = (char *)CONCAT31(uStack_24._1_3_,uVar4);
    uStack_54 = uStack_2c;
    uStack_50 = pcStack_28;
    uStack_4c = (uint)uStack_24;
    uStack_48 = uStack_20;
    uStack_44 = pcStack_1c;
    uStack_58 = uStack_30;
    SetMessageBox::saveSetting(param_1,uStack_3c,uStack_38,uStack_34);
    uStack_58 = uStack_20;
    uStack_54 = pcStack_1c;
    IpcModule::ipc_set_setItem3(*(undefined4 *)(param_1 + 8),uStack_2c,pcStack_28,uStack_24);
    iVar5 = *(int *)(param_1 + 0x14);
    break;
  case 8:
    IpcModule::get_ipc_setItem2();
    IpcModule::get_ipc_setItem3();
    uStack_54 = uStack_2c;
    uStack_50 = pcStack_28;
    uStack_4c = (uint)uStack_24;
    uStack_48 = uStack_20;
    uStack_44 = pcStack_1c;
    uStack_58 = uStack_30;
    SetMessageBox::saveBefore(param_1,uStack_3c,uStack_38,uStack_34);
    uStack_3c._0_2_ = CONCAT11(1,uStack_3c._0_1_);
    uStack_24._0_2_ = CONCAT11(1,(byte)uStack_24);
    uStack_54 = uStack_2c;
    uStack_50 = pcStack_28;
    uStack_4c = (uint)uStack_24;
    uStack_48 = uStack_20;
    uStack_44 = pcStack_1c;
    uStack_58 = uStack_30;
    SetMessageBox::saveSetting(param_1,uStack_3c,uStack_38,uStack_34);
    uStack_58 = uStack_20;
    uStack_54 = pcStack_1c;
    IpcModule::ipc_set_setItem3(*(undefined4 *)(param_1 + 8),uStack_2c,pcStack_28,uStack_24);
    uStack_58 = uStack_30;
    IpcModule::ipc_set_setItem2(*(undefined4 *)(param_1 + 8),uStack_3c,uStack_38,uStack_34);
    iVar5 = *(int *)(param_1 + 0x14);
    break;
  case 9:
    IpcModule::get_ipc_setItem2();
    IpcModule::get_ipc_setItem3();
    uStack_54 = uStack_2c;
    uStack_50 = pcStack_28;
    uStack_4c = (uint)uStack_24;
    uStack_48 = uStack_20;
    uStack_44 = pcStack_1c;
    uStack_58 = uStack_30;
    SetMessageBox::saveBefore(param_1,uStack_3c,uStack_38,uStack_34);
    uStack_3c._0_2_ = (ushort)(byte)uStack_3c._0_1_;
    uStack_24._0_2_ = (ushort)(byte)uStack_24;
    uStack_54 = uStack_2c;
    uStack_50 = pcStack_28;
    uStack_4c = (uint)uStack_24;
    uStack_48 = uStack_20;
    uStack_44 = pcStack_1c;
    uStack_58 = uStack_30;
    SetMessageBox::saveSetting(param_1,uStack_3c,uStack_38,uStack_34);
    uStack_58 = uStack_20;
    uStack_54 = pcStack_1c;
    IpcModule::ipc_set_setItem3(*(undefined4 *)(param_1 + 8),uStack_2c,pcStack_28,uStack_24);
    uStack_58 = uStack_30;
    IpcModule::ipc_set_setItem2(*(undefined4 *)(param_1 + 8),uStack_3c,uStack_38,uStack_34);
    iVar5 = *(int *)(param_1 + 0x14);
    break;
  case 10:
    IpcModule::get_ipc_setItem2();
    IpcModule::get_ipc_setItem3();
    uStack_54 = uStack_2c;
    uStack_50 = pcStack_28;
    uStack_4c = (uint)uStack_24;
    uStack_48 = uStack_20;
    uStack_44 = pcStack_1c;
    uStack_58 = uStack_30;
    SetMessageBox::saveBefore(param_1,uStack_3c,uStack_38,uStack_34);
    uStack_24 = (char *)((uint)uStack_24 & 0xffff0000);
    uStack_54 = uStack_2c;
    uStack_50 = pcStack_28;
    uStack_4c = (uint)uStack_24;
    uStack_48 = uStack_20;
    uStack_44 = pcStack_1c;
    uStack_58 = uStack_30;
    SetMessageBox::saveSetting(param_1,uStack_3c,uStack_38,uStack_34);
    uStack_58 = uStack_20;
    uStack_54 = pcStack_1c;
    IpcModule::ipc_set_setItem3(*(undefined4 *)(param_1 + 8),uStack_2c,pcStack_28,uStack_24);
    iVar5 = *(int *)(param_1 + 0x14);
    break;
  default:
    return;
  case 0xc:
    IpcModule::get_ipc_setItem2();
    uVar2 = uStack_58 >> 8;
    IpcModule::get_ipc_setItem3();
    if (((*(uint *)(param_1 + 0x24) == (uStack_40 & 0xff)) &&
        (*(uint *)(param_1 + 0x28) == (uVar2 & 0xff))) &&
       (*(uint *)(param_1 + 0x2c) == (uStack_40 >> 8 & 0xff))) {
      uStack_34 = 1;
      uStack_30 = 0x47;
      uStack_2c = "../Menu/DataExchagne/SetMessageBox.cpp";
      pcStack_28 = "void SetMessageBox::slot_SETtimeout()";
      uStack_24 = "default";
      QMessageLogger::debug();
      QDebug::operator<<(aQStack_5c,"slot_SETtimeout_success");
    }
    else {
      uStack_40 = CONCAT31(CONCAT21(uStack_40._2_2_,param_1[0x20]),
                           (char)*(undefined4 *)(param_1 + 0x18));
      SVar1 = param_1[0x1c];
      IpcModule::ipc_set_setItem3
                (*(undefined4 *)(param_1 + 8),uStack_48,uStack_44,uStack_40,uStack_3c,uStack_38);
      uStack_58._0_2_ = CONCAT11(SVar1,(undefined1)uStack_58);
      IpcModule::ipc_set_setItem2
                (*(undefined4 *)(param_1 + 8),uStack_58,uStack_54,uStack_50,uStack_4c);
      uStack_34 = 1;
      uStack_30 = 0x45;
      uStack_2c = "../Menu/DataExchagne/SetMessageBox.cpp";
      pcStack_28 = "void SetMessageBox::slot_SETtimeout()";
      uStack_24 = "default";
      QMessageLogger::debug();
      QDebug::operator<<(aQStack_5c,"slot_SETtimeout_error");
    }
    QDebug::~QDebug(aQStack_5c);
    return;
  case 0xd:
    IpcModule::get_ipc_setItem3();
    SetMessageBox::PROwrite_FCWvaildSta(param_1,uStack_30 & 0xff);
    uStack_24 = (char *)0x1;
    uStack_20 = 0x4f;
    pcStack_1c = "../Menu/DataExchagne/SetMessageBox.cpp";
    local_18 = "void SetMessageBox::slot_FCWtimeout()";
    pcStack_14 = "default";
    QMessageLogger::debug();
    this = (QDebug *)QDebug::operator<<((QDebug *)&uStack_3c,"slot_FCWtimeout");
    QDebug::operator<<(this,uStack_30 & 0xff);
    QDebug::~QDebug((QDebug *)&uStack_3c);
    return;
  case 0xe:
    puVar6 = *(undefined4 **)(param_3 + 4);
    local_18 = (char *)puVar6[3];
    pcStack_14 = (char *)puVar6[4];
    SetMessageBox::slot_FCWupdata(param_1,*puVar6,puVar6[1],puVar6[2]);
    return;
  }
  QTimer::start(iVar5);
  return;
}

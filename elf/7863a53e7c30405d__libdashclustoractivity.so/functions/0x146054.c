// 功能：处理自定义按键功能：读取 IPC 按键配置与蓝牙电话状态，按 eTCS/BSD/FCW/RCW 等功能码执行或反馈，播放按键提示音并回写 ipc setItem2/3/4。
// 名称：CustomKeyFunctionSet
// 地址：0x146054
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::CustomKeyFunctionSet(int, bool) */

void __thiscall CustomFunction::CustomKeyFunctionSet(CustomFunction *this,int param_1,bool param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  byte bVar6;
  undefined1 uVar7;
  byte bVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  QDebug *pQVar11;
  int iVar12;
  MenuPicInfo *pMVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 in_stack_ffffff64;
  QDebug aQStack_78 [4];
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  uint local_5c;
  uint local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar7 = (undefined1)((uint)in_stack_ffffff64 >> 0x18);
  uVar10 = IpcModule::getInstance();
  IpcModule::get_ipc_setItem2();
  uVar1 = local_74 >> 8;
  IpcModule::get_ipc_setItem3();
  uVar2 = local_50 >> 0x10;
  bVar6 = local_48._2_1_;
  cVar5 = local_48._1_1_;
  uVar14 = local_48 & 0xff;
  IpcModule::get_ipc_setItem4();
  uVar15 = local_64 & 0xff;
  uVar3 = local_64 >> 8;
  uVar4 = local_64 >> 0x18;
  uVar16 = local_5c & 0xff;
  Api_BtPhone::getInstance();
  local_3c = 1;
  uStack_38 = 0xf;
  local_34 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
  local_30 = "void CustomFunction::CustomKeyFunctionSet(int, bool)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar11 = (QDebug *)QDebug::operator<<(aQStack_78,"CustomKeyFunctionSet:");
  pQVar11 = (QDebug *)QDebug::operator<<(pQVar11,param_1);
  QDebug::operator<<(pQVar11,param_2);
  QDebug::~QDebug(aQStack_78);
  if (*(int *)(this + 0x2c) != 0) {
    DialogControl::slots_customizeKeyFeedback(*(int *)(this + 0x2c));
  }
  if (param_1 == 5) {
    iVar12 = ConfigWord::GetInstance();
    if (((int)((uint)*(byte *)(iVar12 + 0x12) << 0x1d) < 0) && (cVar5 == '\x01')) {
      return;
    }
    pMVar13 = (MenuPicInfo *)MenuPicInfo::GetInstance((QWidget *)0x0);
    QString::QString((QString *)&local_3c,"eTCS");
    uVar7 = MenuPicInfo::GetNextState(pMVar13,(QString *)&local_3c,uVar1 & 0xff,0);
    QString::~QString((QString *)&local_3c);
    local_74._0_2_ = CONCAT11(uVar7,(undefined1)local_74);
    IpcModule::ipc_set_setItem2(uVar10,local_74,uStack_70,uStack_6c,local_68);
    return;
  }
  if (param_1 == 6) {
    if ((local_58 & 0xff) == 0) {
      pMVar13 = (MenuPicInfo *)MenuPicInfo::GetInstance((QWidget *)0x0);
      QString::QString((QString *)&local_3c,&DAT_0019f082);
      bVar8 = MenuPicInfo::GetNextState(pMVar13,(QString *)&local_3c,bVar6,0);
      QString::~QString((QString *)&local_3c);
    }
    else if (param_2) {
      pMVar13 = (MenuPicInfo *)MenuPicInfo::GetInstance((QWidget *)0x0);
      QString::QString((QString *)&local_3c,&DAT_0019f082);
      bVar8 = MenuPicInfo::GetNextState(pMVar13,(QString *)&local_3c,bVar6,0xffffffff);
      QString::~QString((QString *)&local_3c);
      if (bVar6 < bVar8) {
        return;
      }
    }
    else {
      pMVar13 = (MenuPicInfo *)MenuPicInfo::GetInstance((QWidget *)0x0);
      QString::QString((QString *)&local_3c,&DAT_0019f082);
      bVar8 = MenuPicInfo::GetNextState(pMVar13,(QString *)&local_3c,bVar6,1);
      QString::~QString((QString *)&local_3c);
      if (bVar8 < bVar6) {
        return;
      }
    }
    local_48._0_3_ = CONCAT12(bVar8,(undefined2)local_48);
LAB_00146192:
    IpcModule::ipc_set_setItem3(uVar10,local_50,uStack_4c,local_48,local_44,uStack_40);
  }
  else {
    if (param_1 == 9) {
      if (*(int *)(this + 0x2c) != 0) {
        DialogControl::slots_customizeKeyFeedbackSOUND(*(int *)(this + 0x2c));
      }
      local_5c = CONCAT31(local_5c._1_3_,uVar16 == 0);
    }
    else {
      if (param_1 == 0xb) {
        pMVar13 = (MenuPicInfo *)MenuPicInfo::GetInstance((QWidget *)0x0);
        QString::QString((QString *)&local_3c,&DAT_0019edf8);
        uVar7 = MenuPicInfo::GetNextState(pMVar13,(QString *)&local_3c,uVar2 & 0xff,0);
        QString::~QString((QString *)&local_3c);
        local_50._0_3_ = CONCAT12(uVar7,(undefined2)local_50);
        goto LAB_00146192;
      }
      if (param_1 == 0xc) {
        pMVar13 = (MenuPicInfo *)MenuPicInfo::GetInstance((QWidget *)0x0);
        QString::QString((QString *)&local_3c,"BSD");
        uVar9 = MenuPicInfo::GetNextState(pMVar13,(QString *)&local_3c,uVar3 & 0xff,0);
        QString::~QString((QString *)&local_3c);
        local_64._0_2_ = CONCAT11(uVar9,(undefined1)local_64);
      }
      else {
        if (param_1 == 0xd) {
          iVar12 = ConfigWord::GetInstance();
          if (((int)((uint)*(byte *)(iVar12 + 0x12) << 0x1d) < 0) && (cVar5 == '\x01')) {
            return;
          }
          pMVar13 = (MenuPicInfo *)MenuPicInfo::GetInstance((QWidget *)0x0);
          QString::QString((QString *)&local_3c,"FCW");
          uVar7 = MenuPicInfo::GetNextState(pMVar13,(QString *)&local_3c,uVar14,0);
          QString::~QString((QString *)&local_3c);
          local_48 = CONCAT31(local_48._1_3_,uVar7);
          goto LAB_00146192;
        }
        if (param_1 == 0xe) {
          pMVar13 = (MenuPicInfo *)MenuPicInfo::GetInstance((QWidget *)0x0);
          QString::QString((QString *)&local_3c,"RCW");
          uVar9 = MenuPicInfo::GetNextState(pMVar13,(QString *)&local_3c,uVar15,0);
          QString::~QString((QString *)&local_3c);
          local_64 = CONCAT31(local_64._1_3_,uVar9);
        }
        else {
          if (param_1 == 0x12) {
            return;
          }
          if (param_1 != 0x13) {
            if (param_1 != 0x15) {
              if (param_1 != 0x1c) {
                return;
              }
              iVar12 = Api_BtPhone::getInstance();
              if (*(int *)(iVar12 + 100) == 7) {
                Api_BtPhone::playPauseSig
                          (iVar12,*(undefined4 *)(iVar12 + 0x504),*(undefined4 *)(iVar12 + 0x508));
                return;
              }
              Api_BtPhone::playStartSig();
              return;
            }
            iVar12 = Api_BtPhone::getInstance();
            if (!param_2) {
              if (iVar12 == 0) {
                return;
              }
              Api_BtPhone::playNextSig
                        (iVar12,*(undefined4 *)(iVar12 + 0x504),*(undefined4 *)(iVar12 + 0x508));
              return;
            }
            if (iVar12 == 0) {
              return;
            }
            Api_BtPhone::playPrevSig
                      (iVar12,*(undefined4 *)(iVar12 + 0x504),*(undefined4 *)(iVar12 + 0x508));
            return;
          }
          pMVar13 = (MenuPicInfo *)MenuPicInfo::GetInstance((QWidget *)0x0);
          QString::QString((QString *)&local_3c,&DAT_0019ee05);
          uVar9 = MenuPicInfo::GetNextState(pMVar13,(QString *)&local_3c,uVar4,0);
          QString::~QString((QString *)&local_3c);
          local_64 = CONCAT13(uVar9,(undefined3)local_64);
        }
      }
    }
    IpcModule::ipc_set_setItem4
              (uVar10,local_64,uStack_60,local_5c,local_58,CONCAT13(uVar7,(int3)uStack_54));
  }
  return;
}

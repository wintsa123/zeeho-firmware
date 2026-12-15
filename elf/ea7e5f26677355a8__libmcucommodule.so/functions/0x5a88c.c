// 功能：校验音效应答的首尾、长度和校验和，根据创建、信息、传输及关闭应答更新 +0x14b8 的发送状态。
// 名称：mcucom_rx_upgrade_sound_effect_handle
// 地址：0x5a88c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_rx_upgrade_sound_effect_handle(std::vector<unsigned char,
   std::allocator<unsigned char> >) */

void __thiscall
MCUCOMModule::mcucom_rx_upgrade_sound_effect_handle
          (MCUCOMModule *this,vector<unsigned_char,std::allocator<unsigned_char>> *param_2)

{
  byte bVar1;
  QDebug *pQVar2;
  byte *pbVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *local_144;
  QDebug aQStack_140 [4];
  undefined4 local_13c;
  undefined4 local_138;
  char *local_134;
  char *local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  char *local_120;
  char *local_11c;
  char *local_118;

  if (0x100 < (uint)(*(int *)(param_2 + 4) - *(int *)param_2)) {
    local_128 = 1;
    uStack_124 = 0x1a81;
    local_120 = "mcucommodule.cpp";
    local_11c =
    "void MCUCOMModule::mcucom_rx_upgrade_sound_effect_handle(std::vector<unsigned char>)";
    local_118 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_13c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1a81);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"upgrade_sound resp size error, size=");
    QDebug::operator<<(pQVar2,*(int *)(param_2 + 4) - *(int *)param_2);
    QDebug::~QDebug((QDebug *)&local_13c);
  }
  pbVar3 = (byte *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,0);
  uVar7 = (uint)*pbVar3;
  uVar9 = 0;
  while ((int)uVar9 < (int)uVar7) {
    puVar4 = (undefined1 *)
             std::vector<unsigned_char,std::allocator<unsigned_char>>::at(param_2,uVar9 + 1);
    *(undefined1 *)((int)&local_128 + uVar9) = *puVar4;
    uVar9 = uVar9 + 1;
  }
  local_13c = 1;
  local_138 = 0x1a8b;
  local_134 = "mcucommodule.cpp";
  local_130 = "void MCUCOMModule::mcucom_rx_upgrade_sound_effect_handle(std::vector<unsigned char>)"
  ;
  local_12c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_140,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1a8b);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1a8b);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"recvSoundBuf len: ");
  QDebug::operator<<(pQVar2,uVar7 - 1);
  QDebug::~QDebug(aQStack_140);
  local_144 = &QArrayData::shared_null;
  QString::append((char *)&local_144);
  for (iVar8 = 0; iVar8 < (int)uVar7; iVar8 = iVar8 + 1) {
    QString::number((int)&local_13c,(uint)*(byte *)((int)&local_128 + iVar8));
    pcVar5 = (char *)QString::append((QString *)&local_144);
    QString::append(pcVar5);
    QString::~QString((QString *)&local_13c);
  }
  QString::append((char *)&local_144);
  local_13c = 1;
  local_138 = 0x1a92;
  local_134 = "mcucommodule.cpp";
  local_130 = "void MCUCOMModule::mcucom_rx_upgrade_sound_effect_handle(std::vector<unsigned char>)"
  ;
  local_12c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_140,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1a92);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1a92);
  QDebug::operator<<(pQVar2,(QString *)&local_144);
  QDebug::~QDebug(aQStack_140);
  uVar9 = local_128 & 0xff;
  uVar10 = (uint)*(byte *)((int)&local_12c + uVar7 + 3);
  if ((uVar9 == 0x7e) && (uVar10 == 0xef)) {
    uVar9 = local_128 >> 8 & 0xff;
    if (uVar7 - 2 != uVar9) {
      local_13c = 1;
      local_138 = 0x1aa2;
      local_134 = "mcucommodule.cpp";
      local_130 =
      "void MCUCOMModule::mcucom_rx_upgrade_sound_effect_handle(std::vector<unsigned char>)";
      local_12c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_140,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1aa2);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"data len error ");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,uVar7 - 2);
      QDebug::operator<<(pQVar2,uVar9);
      goto LAB_0005ab10;
    }
    bVar1 = *(byte *)((int)&local_128 + uVar9);
    uVar7 = checkSum(this,(uchar *)((int)&local_128 + 1),uVar7 - 3);
    if (bVar1 != uVar7) {
      local_13c = 1;
      local_138 = 0x1aac;
      local_134 = "mcucommodule.cpp";
      local_130 =
      "void MCUCOMModule::mcucom_rx_upgrade_sound_effect_handle(std::vector<unsigned char>)";
      local_12c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_140,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1aac);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"checkSum | recvchecksum error ");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,uVar7);
      QDebug::operator<<(pQVar2,(uint)bVar1);
      goto LAB_0005ab10;
    }
    uVar7 = local_128 >> 0x10 & 0xff;
    if (uVar7 != 0xf7) {
      if (0xf7 < uVar7) {
        if (uVar7 != 0xfd) {
LAB_0005ac3e:
          local_13c = 1;
          local_138 = 0x1af1;
          local_134 = "mcucommodule.cpp";
          local_130 =
          "void MCUCOMModule::mcucom_rx_upgrade_sound_effect_handle(std::vector<unsigned char>)";
          local_12c = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<(aQStack_140,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1af1);
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"not support this cmd");
          QDebug::operator<<(pQVar2,uVar7);
          QDebug::~QDebug(aQStack_140);
          goto LAB_0005ab22;
        }
        if (uVar9 == 4) {
          if (local_128._3_1_ != 0) goto LAB_0005ab22;
          local_13c = 1;
          local_138 = 0x1ac8;
          local_134 = "mcucommodule.cpp";
          local_130 =
          "void MCUCOMModule::mcucom_rx_upgrade_sound_effect_handle(std::vector<unsigned char>)";
          local_12c = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<(aQStack_140,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1ac8);
          QDebug::operator<<(pQVar2,"recv SOUND_UPDATE_INFO_RESP ok ");
          QDebug::~QDebug(aQStack_140);
          uVar6 = 4;
        }
        else {
          if (uVar9 != 8) goto LAB_0005ab14;
          if (local_128._3_1_ != 0) goto LAB_0005ab22;
          local_13c = 1;
          local_138 = 0x1acd;
          local_134 = "mcucommodule.cpp";
          local_130 =
          "void MCUCOMModule::mcucom_rx_upgrade_sound_effect_handle(std::vector<unsigned char>)";
          local_12c = "default";
          QMessageLogger::debug();
          pQVar2 = (QDebug *)QDebug::operator<<(aQStack_140,"[QT]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
          pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1acd);
          QDebug::operator<<(pQVar2,"recv SOUND_TRAN_FILE_DATA_RESP update success ok ");
          QDebug::~QDebug(aQStack_140);
          uVar6 = 7;
        }
        goto LAB_0005ab20;
      }
      if (uVar7 != 0xf0) {
        if (uVar7 != 0xf1) goto LAB_0005ac3e;
        if (local_128._3_1_ != 0) goto LAB_0005ab14;
        local_13c = 1;
        local_138 = 0x1abb;
        local_134 = "mcucommodule.cpp";
        local_130 =
        "void MCUCOMModule::mcucom_rx_upgrade_sound_effect_handle(std::vector<unsigned char>)";
        local_12c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_140,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1abb);
        QDebug::operator<<(pQVar2,"recv SOUND_CREATE_FILE_RESP ok ");
        QDebug::~QDebug(aQStack_140);
        uVar6 = 2;
        goto LAB_0005ab20;
      }
      if (local_128._3_1_ == 0) {
        local_13c = 1;
        local_138 = 0x1ada;
        local_134 = "mcucommodule.cpp";
        local_130 =
        "void MCUCOMModule::mcucom_rx_upgrade_sound_effect_handle(std::vector<unsigned char>)";
        local_12c = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_140,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1ada);
        QDebug::operator<<(pQVar2,"recv SOUND_TRAN_FILE_DATA_RESP ok ");
        QDebug::~QDebug(aQStack_140);
        uVar6 = 6;
        goto LAB_0005ab20;
      }
      goto LAB_0005ab14;
    }
    if (1 < local_128._3_1_) goto LAB_0005ab14;
    local_13c = 1;
    local_138 = 0x1ae6;
    local_134 = "mcucommodule.cpp";
    local_130 =
    "void MCUCOMModule::mcucom_rx_upgrade_sound_effect_handle(std::vector<unsigned char>)";
    local_12c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_140,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1ae6);
    QDebug::operator<<(pQVar2,"recv SOUND_CLOSE_UPDATING_STATUS_RESP ok ");
    QDebug::~QDebug(aQStack_140);
    uVar6 = 10;
  }
  else {
    local_13c = 1;
    local_138 = 0x1a9a;
    local_134 = "mcucommodule.cpp";
    local_130 =
    "void MCUCOMModule::mcucom_rx_upgrade_sound_effect_handle(std::vector<unsigned char>)";
    local_12c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_140,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1a9a);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"head,tail  ");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,uVar9);
    QDebug::operator<<(pQVar2,uVar10);
LAB_0005ab10:
    QDebug::~QDebug(aQStack_140);
LAB_0005ab14:
    if (this[0x1014d0] == (MCUCOMModule)0x0) goto LAB_0005ab22;
    uVar6 = 8;
  }
LAB_0005ab20:
  // 把应答对应的下一阶段写给 0x44418，实际完成还要核对后续状态。
  *(undefined4 *)(this + 0x14b8) = uVar6;
LAB_0005ab22:
  QString::~QString((QString *)&local_144);
  return;
}

// 功能：在彩蛋文件例程阶段读取文件计算校验结果，与请求中的结果比较，匹配路径调用解压并反馈状态。
// 名称：FBL_RoutineControl_31
// 地址：0x5a350
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::FBL_RoutineControl_31(unsigned char*, unsigned short) */

undefined4 __thiscall
MCUCOMModule::FBL_RoutineControl_31(MCUCOMModule *this,uchar *param_1,ushort param_2)

{
  uchar uVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_108 [100];
  undefined4 local_a4;
  QDebug aQStack_a0 [4];
  undefined4 local_9c;
  undefined4 local_98;
  char *local_94;
  char *local_90;
  char *local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined1 auStack_7c [96];

  uVar1 = *param_1;
  local_a4 = CONCAT22(CONCAT11(local_a4._3_1_,uVar1),0x7f03);
  memset(&local_88,0,0x66);
  local_88._0_2_ = CONCAT11(uVar1 + '@',(undefined1)local_88);
  if (param_2 < 8) {
    FBL_Service_NegtiveResp(this,local_a4);
    local_9c = 1;
    local_98 = 0x1a35;
    local_94 = "mcucommodule.cpp";
    local_90 = "int MCUCOMModule::FBL_RoutineControl_31(uint8_t*, uint16_t)";
    local_8c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_a0,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1a35);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"FBL_TransferExit_31 len error");
    QDebug::operator<<(pQVar2,param_2);
    QDebug::~QDebug(aQStack_a0);
    uVar3 = 0xffffffff;
  }
  else {
    iVar4 = combinByteToUint16(this,param_1[3],param_1[2]);
    if (iVar4 == 0x202) {
      uVar6 = *(uint *)(param_1 + 4);
      uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
              uVar6 >> 0x18;
    }
    else {
      uVar6 = 0;
    }
    read_file(this);
    local_88 = CONCAT22(0x201,(undefined2)local_88);
    local_84 = CONCAT31(local_84._1_3_,2);
    uVar5 = *(uint *)(this + 0x14a4);
    local_9c = 1;
    // 此处比较文件计算值与接收值，匹配后才进入解压路径。
    if (uVar5 == uVar6) {
      local_98 = 0x1a4a;
      local_94 = "mcucommodule.cpp";
      local_90 = "int MCUCOMModule::FBL_RoutineControl_31(uint8_t*, uint16_t)";
      local_8c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_a0,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1a4a);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Check App CRC Check OK,recvCrc");
      QDebug::operator<<(pQVar2,uVar6);
      QDebug::~QDebug(aQStack_a0);
      unZIPEggFilePackage();
    }
    else {
      local_98 = 0x1a47;
      local_94 = "mcucommodule.cpp";
      local_90 = "int MCUCOMModule::FBL_RoutineControl_31(uint8_t*, uint16_t)";
      local_8c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_a0,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1a47);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Check App CRC error");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"file_crc");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,*(uint *)(this + 0x14a4));
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"recvcrc");
      QDebug::operator<<(pQVar2,uVar6);
      QDebug::~QDebug(aQStack_a0);
    }
    local_84._0_2_ = CONCAT11(uVar5 != uVar6,(undefined1)local_84);
    local_88 = CONCAT31(local_88._1_3_,5);
    memcpy(auStack_108,auStack_7c,0x5a);
    FBL_Service_PossitiveResp(this,local_88,local_84,uStack_80);
    uVar3 = 0;
  }
  return uVar3;
}

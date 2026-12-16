// 功能：MCUCOMModule：发送 soundeffectbuf。
// 名称：send_soundeffectbuf
// 地址：0x43eb0
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::send_soundeffectbuf(unsigned char*, int) */

int __thiscall MCUCOMModule::send_soundeffectbuf(MCUCOMModule *this,uchar *param_1,int param_2)

{
  undefined1 *puVar1;
  uchar *puVar2;
  int iVar3;
  QDebug *pQVar4;
  char *pcVar5;
  uchar *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *local_50;
  QDebug aQStack_4c [4];
  int local_48 [3];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
            ((uint)local_48,(allocator *)(param_2 + 1));
  puVar1 = (undefined1 *)
           std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                     ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_48,0);
  puVar6 = param_1 + -1;
  *puVar1 = (char)param_2;
  for (uVar8 = 1; (int)uVar8 <= param_2; uVar8 = uVar8 + 1) {
    puVar2 = (uchar *)std::vector<unsigned_char,std::allocator<unsigned_char>>::at
                                ((vector<unsigned_char,std::allocator<unsigned_char>> *)local_48,
                                 uVar8);
    puVar6 = puVar6 + 1;
    *puVar2 = *puVar6;
  }
  iVar3 = send_F7cmd_soundeffectbuf(this);
  if (iVar3 == -1) {
    local_3c = 1;
    uStack_38 = 0x28d;
    local_34 = "mcucommodule.cpp";
    local_30 = "int MCUCOMModule::send_soundeffectbuf(uint8_t*, int)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
    QDebug::operator<<(pQVar4,"robot is shutdown donot send bleSoundBuf return ");
    QDebug::~QDebug(aQStack_4c);
  }
  else if (*(int *)(this + 0x101538) != 0) {
    local_50 = &QArrayData::shared_null;
    QString::append((char *)&local_50);
    for (iVar3 = 1; iVar3 <= param_2; iVar3 = iVar3 + 1) {
      QString::number((int)&local_3c,(uint)*(byte *)(local_48[0] + iVar3));
      pcVar5 = (char *)QString::append((QString *)&local_50);
      QString::append(pcVar5);
      QString::~QString((QString *)&local_3c);
    }
    QString::append((char *)&local_50);
    local_3c = 1;
    uStack_38 = 0x29c;
    local_34 = "mcucommodule.cpp";
    local_30 = "int MCUCOMModule::send_soundeffectbuf(uint8_t*, int)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar4 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[Error]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"[mcucommodule]");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"line:");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x29c);
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,0x29c);
    QDebug::operator<<(pQVar4,(QString *)&local_50);
    QDebug::~QDebug(aQStack_4c);
    uVar7 = *(undefined4 *)(this + 0x101538);
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
              ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_3c,(vector *)local_48);
    CfcpControl::setBytesVehiclePropValue(uVar7,0x21709801,0,(QString *)&local_3c);
    iVar3 = 0;
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_3c);
    QString::~QString((QString *)&local_50);
  }
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_48);
  return iVar3;
}

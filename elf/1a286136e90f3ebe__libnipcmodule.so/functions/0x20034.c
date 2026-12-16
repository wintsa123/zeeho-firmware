// 功能：api_logic_cfgwordfun：把16字节配置字逐位解包到 Api_VeData 的 this+0x16a..0x179，并打印原始HEX与解析结果。
// 名称：api_logic_cfgwordfun
// 地址：0x20034
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::api_logic_cfgwordfun(unsigned char*) */

void __thiscall Api_VeData::api_logic_cfgwordfun(Api_VeData *this,uchar *param_1)

{
  byte bVar1;
  Api_VeData AVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  QDebug *pQVar8;
  QTextStream *pQVar9;
  QDebug aQStack_54 [4];
  undefined4 local_50;
  QDebug aQStack_4c [4];
  undefined4 local_48;
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x275;
  local_34 = "ipc_data/api_vedata.cpp";
  local_30 = "void Api_VeData::api_logic_cfgwordfun(uint8_t*)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar8 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [apiVeData]:");
  QDebug::QDebug(aQStack_44,pQVar8);
  local_48 = QTime::currentTime();
  operator<<(aQStack_40,aQStack_44,(QDebug *)&local_48);
  pQVar8 = (QDebug *)QDebug::operator<<(aQStack_40,"api_logic_cfgwordfun");
  pQVar8 = (QDebug *)QDebug::operator<<(pQVar8,0x275);
  pQVar8 = (QDebug *)QDebug::operator<<(pQVar8,"p_cfgword");
  QTextStream::operator<<(*(QTextStream **)pQVar8,(void *)0x0);
  pQVar8 = (QDebug *)QDebug::maybeSpace(pQVar8);
  QDebug::operator<<(pQVar8,endl);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  QDebug::~QDebug(aQStack_4c);
  AVar2 = this[0x16d];
  this[0x16a] = (Api_VeData)*param_1;
  this[0x16b] = *(Api_VeData *)(param_1 + 1);
  this[0x16c] = *(Api_VeData *)(param_1 + 2);
  bVar1 = param_1[3];
  this[0x16d] = (Api_VeData)((byte)AVar2 & 0x7f | bVar1 & 0x80);
  this[0x16d] = (Api_VeData)
                ((byte)AVar2 & 0x1f | bVar1 & 0x80 | (byte)(((int)(uint)param_1[3] >> 5 & 3U) << 5))
  ;
  AVar2 = this[0x16d];
  bVar1 = (byte)(((int)(uint)param_1[3] >> 3 & 3U) << 3);
  this[0x16d] = (Api_VeData)((byte)AVar2 & 0xe7 | bVar1);
  this[0x16d] = (Api_VeData)((byte)AVar2 & 0xe0 | bVar1 | param_1[3] & 7);
  AVar2 = this[0x16e];
  bVar1 = param_1[4] & 0xc0;
  this[0x16e] = (Api_VeData)((byte)AVar2 & 0x3f | bVar1);
  bVar3 = (byte)(((int)(uint)param_1[4] >> 5 & 1U) << 5);
  this[0x16e] = (Api_VeData)((byte)AVar2 & 0x1f | bVar1 | bVar3);
  bVar4 = (byte)(((int)(uint)param_1[4] >> 4 & 1U) << 4);
  this[0x16e] = (Api_VeData)((byte)AVar2 & 0xf | bVar1 | bVar3 | bVar4);
  bVar5 = (byte)(((int)(uint)param_1[4] >> 3 & 1U) << 3);
  this[0x16e] = (Api_VeData)((byte)AVar2 & 7 | bVar1 | bVar3 | bVar4 | bVar5);
  this[0x16e] = (Api_VeData)
                ((byte)AVar2 & 3 | bVar1 | bVar3 | bVar4 | bVar5 |
                (byte)(((int)(uint)param_1[4] >> 2 & 1U) << 2));
  AVar2 = this[0x16e];
  bVar1 = (byte)(((int)(uint)param_1[4] >> 1 & 1U) << 1);
  this[0x16e] = (Api_VeData)((byte)AVar2 & 0xfd | bVar1);
  this[0x16e] = (Api_VeData)((byte)AVar2 & 0xfc | bVar1 | param_1[4] & 1);
  AVar2 = this[0x16f];
  bVar1 = param_1[5] & 0x80;
  this[0x16f] = (Api_VeData)((byte)AVar2 & 0x7f | bVar1);
  bVar3 = (byte)(((int)(uint)param_1[5] >> 6 & 1U) << 6);
  this[0x16f] = (Api_VeData)((byte)AVar2 & 0x3f | bVar1 | bVar3);
  bVar4 = (byte)(((int)(uint)param_1[5] >> 5 & 1U) << 5);
  this[0x16f] = (Api_VeData)((byte)AVar2 & 0x1f | bVar1 | bVar3 | bVar4);
  bVar5 = (byte)(((int)(uint)param_1[5] >> 4 & 1U) << 4);
  this[0x16f] = (Api_VeData)((byte)AVar2 & 0xf | bVar1 | bVar3 | bVar4 | bVar5);
  bVar6 = (byte)(((int)(uint)param_1[5] >> 3 & 1U) << 3);
  this[0x16f] = (Api_VeData)((byte)AVar2 & 7 | bVar1 | bVar3 | bVar4 | bVar5 | bVar6);
  this[0x16f] = (Api_VeData)
                ((byte)AVar2 & 3 | bVar1 | bVar3 | bVar4 | bVar5 | bVar6 |
                (byte)(((int)(uint)param_1[5] >> 2 & 1U) << 2));
  AVar2 = this[0x16f];
  bVar1 = (byte)(((int)(uint)param_1[5] >> 1 & 1U) << 1);
  this[0x16f] = (Api_VeData)((byte)AVar2 & 0xfd | bVar1);
  this[0x16f] = (Api_VeData)((byte)AVar2 & 0xfc | bVar1 | param_1[5] & 1);
  AVar2 = this[0x170];
  bVar1 = param_1[6] & 0x80;
  this[0x170] = (Api_VeData)((byte)AVar2 & 0x7f | bVar1);
  bVar3 = (byte)(((int)(uint)param_1[6] >> 5 & 3U) << 5);
  this[0x170] = (Api_VeData)((byte)AVar2 & 0x1f | bVar1 | bVar3);
  bVar4 = (byte)(((int)(uint)param_1[6] >> 3 & 3U) << 3);
  this[0x170] = (Api_VeData)((byte)AVar2 & 7 | bVar1 | bVar3 | bVar4);
  this[0x170] = (Api_VeData)
                ((byte)AVar2 & 3 | bVar1 | bVar3 | bVar4 |
                (byte)(((int)(uint)param_1[6] >> 2 & 1U) << 2));
  AVar2 = this[0x170];
  bVar1 = (byte)(((int)(uint)param_1[6] >> 1 & 1U) << 1);
  this[0x170] = (Api_VeData)((byte)AVar2 & 0xfd | bVar1);
  this[0x170] = (Api_VeData)((byte)AVar2 & 0xfc | bVar1 | param_1[6] & 1);
  AVar2 = this[0x171];
  bVar1 = param_1[7] & 0xc0;
  this[0x171] = (Api_VeData)((byte)AVar2 & 0x3f | bVar1);
  bVar3 = (byte)(((int)(uint)param_1[7] >> 5 & 1U) << 5);
  this[0x171] = (Api_VeData)((byte)AVar2 & 0x1f | bVar1 | bVar3);
  bVar4 = (byte)(((int)(uint)param_1[7] >> 4 & 1U) << 4);
  this[0x171] = (Api_VeData)((byte)AVar2 & 0xf | bVar1 | bVar3 | bVar4);
  bVar5 = (byte)(((int)(uint)param_1[7] >> 3 & 1U) << 3);
  this[0x171] = (Api_VeData)((byte)AVar2 & 7 | bVar1 | bVar3 | bVar4 | bVar5);
  this[0x171] = (Api_VeData)
                ((byte)AVar2 & 3 | bVar1 | bVar3 | bVar4 | bVar5 |
                (byte)(((int)(uint)param_1[7] >> 2 & 1U) << 2));
  AVar2 = this[0x171];
  bVar1 = (byte)(((int)(uint)param_1[7] >> 1 & 1U) << 1);
  this[0x171] = (Api_VeData)((byte)AVar2 & 0xfd | bVar1);
  this[0x171] = (Api_VeData)((byte)AVar2 & 0xfc | bVar1 | param_1[7] & 1);
  AVar2 = this[0x172];
  bVar1 = param_1[8] & 0xc0;
  this[0x172] = (Api_VeData)((byte)AVar2 & 0x3f | bVar1);
  bVar3 = (byte)(((int)(uint)param_1[8] >> 5 & 1U) << 5);
  this[0x172] = (Api_VeData)((byte)AVar2 & 0x1f | bVar1 | bVar3);
  bVar4 = (byte)(((int)(uint)param_1[8] >> 4 & 1U) << 4);
  this[0x172] = (Api_VeData)((byte)AVar2 & 0xf | bVar1 | bVar3 | bVar4);
  bVar5 = (byte)(((int)(uint)param_1[8] >> 3 & 1U) << 3);
  this[0x172] = (Api_VeData)((byte)AVar2 & 7 | bVar1 | bVar3 | bVar4 | bVar5);
  this[0x172] = (Api_VeData)
                ((byte)AVar2 & 3 | bVar1 | bVar3 | bVar4 | bVar5 |
                (byte)(((int)(uint)param_1[8] >> 2 & 1U) << 2));
  AVar2 = this[0x172];
  bVar1 = (byte)(((int)(uint)param_1[8] >> 1 & 1U) << 1);
  this[0x172] = (Api_VeData)((byte)AVar2 & 0xfd | bVar1);
  this[0x172] = (Api_VeData)((byte)AVar2 & 0xfc | bVar1 | param_1[8] & 1);
  AVar2 = this[0x173];
  bVar1 = param_1[9] & 0xc0;
  this[0x173] = (Api_VeData)((byte)AVar2 & 0x3f | bVar1);
  bVar3 = (byte)(((int)(uint)param_1[9] >> 5 & 1U) << 5);
  this[0x173] = (Api_VeData)((byte)AVar2 & 0x1f | bVar1 | bVar3);
  bVar4 = (byte)(((int)(uint)param_1[9] >> 3 & 3U) << 3);
  this[0x173] = (Api_VeData)((byte)AVar2 & 7 | bVar1 | bVar3 | bVar4);
  this[0x173] = (Api_VeData)
                ((byte)AVar2 & 3 | bVar1 | bVar3 | bVar4 |
                (byte)(((int)(uint)param_1[9] >> 2 & 1U) << 2));
  AVar2 = this[0x173];
  bVar1 = (byte)(((int)(uint)param_1[9] >> 1 & 1U) << 1);
  this[0x173] = (Api_VeData)((byte)AVar2 & 0xfd | bVar1);
  this[0x173] = (Api_VeData)((byte)AVar2 & 0xfc | bVar1 | param_1[9] & 1);
  AVar2 = this[0x174];
  bVar1 = param_1[10] & 0x80;
  this[0x174] = (Api_VeData)((byte)AVar2 & 0x7f | bVar1);
  bVar3 = (byte)(((int)(uint)param_1[10] >> 6 & 1U) << 6);
  this[0x174] = (Api_VeData)((byte)AVar2 & 0x3f | bVar1 | bVar3);
  bVar4 = (byte)(((int)(uint)param_1[10] >> 5 & 1U) << 5);
  this[0x174] = (Api_VeData)((byte)AVar2 & 0x1f | bVar1 | bVar3 | bVar4);
  bVar5 = (byte)(((int)(uint)param_1[10] >> 4 & 1U) << 4);
  this[0x174] = (Api_VeData)((byte)AVar2 & 0xf | bVar1 | bVar3 | bVar4 | bVar5);
  bVar6 = (byte)(((int)(uint)param_1[10] >> 3 & 1U) << 3);
  this[0x174] = (Api_VeData)((byte)AVar2 & 7 | bVar1 | bVar3 | bVar4 | bVar5 | bVar6);
  bVar7 = (byte)(((int)(uint)param_1[10] >> 2 & 1U) << 2);
  this[0x174] = (Api_VeData)((byte)AVar2 & 3 | bVar1 | bVar3 | bVar4 | bVar5 | bVar6 | bVar7);
  this[0x174] = (Api_VeData)
                (bVar1 | bVar3 | bVar4 | bVar5 | bVar6 | bVar7 |
                (byte)((int)(uint)param_1[10] >> 1) & 3);
  this[0x175] = *(Api_VeData *)(param_1 + 0xb);
  this[0x176] = *(Api_VeData *)(param_1 + 0xc);
  this[0x177] = *(Api_VeData *)(param_1 + 0xd);
  this[0x178] = *(Api_VeData *)(param_1 + 0xe);
  this[0x179] = *(Api_VeData *)(param_1 + 0xf);
  local_3c = 1;
  uStack_38 = 0x30e;
  local_34 = "ipc_data/api_vedata.cpp";
  local_30 = "void Api_VeData::api_logic_cfgwordfun(uint8_t*)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar8 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT] [apiVeData]:");
  QDebug::QDebug(aQStack_4c,pQVar8);
  local_50 = QTime::currentTime();
  operator<<((QDebug *)&local_48,aQStack_4c,&local_50);
  pQVar8 = (QDebug *)QDebug::operator<<((QDebug *)&local_48,"api_logic_cfgwordfun");
  pQVar8 = (QDebug *)QDebug::operator<<(pQVar8,0x30e);
  pQVar8 = (QDebug *)QDebug::operator<<(pQVar8,"rx cfgword:");
  QByteArray::QByteArray((QByteArray *)aQStack_44,(char *)param_1,0x10);
  QByteArray::toHex();
  pQVar9 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar8,'\"');
  pQVar9 = (QTextStream *)QTextStream::operator<<(pQVar9,(QByteArray *)aQStack_40);
  QTextStream::operator<<(pQVar9,'\"');
  pQVar8 = (QDebug *)QDebug::maybeSpace(pQVar8);
  QDebug::operator<<(pQVar8,endl);
  QByteArray::~QByteArray((QByteArray *)aQStack_40);
  QByteArray::~QByteArray((QByteArray *)aQStack_44);
  QDebug::~QDebug((QDebug *)&local_48);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug(aQStack_54);
  local_3c = 1;
  uStack_38 = 0x311;
  local_34 = "ipc_data/api_vedata.cpp";
  local_30 = "void Api_VeData::api_logic_cfgwordfun(uint8_t*)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar8 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT] [apiVeData]:");
  QDebug::QDebug(aQStack_44,pQVar8);
  local_48 = QTime::currentTime();
  operator<<(aQStack_40,aQStack_44,(QDebug *)&local_48);
  pQVar8 = (QDebug *)QDebug::operator<<(aQStack_40,"api_logic_cfgwordfun");
  pQVar8 = (QDebug *)QDebug::operator<<(pQVar8,0x311);
  pQVar8 = (QDebug *)QDebug::operator<<(pQVar8,"cfgword: ");
  pQVar8 = (QDebug *)QDebug::operator<<(pQVar8,(uint)(byte)this[0x16c]);
  pQVar8 = (QDebug *)QDebug::operator<<(pQVar8,(uint)((byte)this[0x16d] >> 7));
  pQVar8 = (QDebug *)QDebug::operator<<(pQVar8,((byte)this[0x16d] & 0x7f) >> 5);
  pQVar8 = (QDebug *)QDebug::operator<<(pQVar8,((byte)this[0x16d] & 0x1f) >> 3);
  pQVar8 = (QDebug *)QDebug::operator<<(pQVar8,(byte)this[0x16d] & 7);
  QDebug::operator<<(pQVar8,endl);
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  QDebug::~QDebug(aQStack_4c);
  return;
}

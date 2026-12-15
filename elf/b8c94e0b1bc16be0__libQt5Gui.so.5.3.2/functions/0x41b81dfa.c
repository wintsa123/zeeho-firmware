// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 QFont::QFont、QPen::QPen、QBrush::QBrush、QRegion::QRegion、QPainterPath::QPainterPath，操作全局量 PTR__QPainterState_41bf2b9c、DAT_41bf0628，读写参数对象字段，返回处理结果。
// 名称：FUN_41b81dfa
// 地址：0x41b81dfa
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b81dfa(undefined4 *param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  param_1[1] = *(undefined4 *)(param_2 + 4);
  uVar2 = *(undefined4 *)(param_2 + 8);
  uVar3 = *(undefined4 *)(param_2 + 0xc);
  *param_1 = &PTR__QPainterState_41bf2b9c;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  QFont::QFont((QFont *)(param_1 + 4),(QFont *)(param_2 + 0x10));
  QFont::QFont((QFont *)(param_1 + 6),(QFont *)(param_2 + 0x18));
  QPen::QPen((QPen *)(param_1 + 8),(QPen *)(param_2 + 0x20));
  QBrush::QBrush((QBrush *)(param_1 + 9),(QBrush *)(param_2 + 0x24));
  QBrush::QBrush((QBrush *)(param_1 + 10),(QBrush *)(param_2 + 0x28));
  QRegion::QRegion((QRegion *)(param_1 + 0xb),(QRegion *)(param_2 + 0x2c));
  QPainterPath::QPainterPath((QPainterPath *)(param_1 + 0xc),(QPainterPath *)(param_2 + 0x30));
  param_1[0xd] = *(undefined4 *)(param_2 + 0x34);
  param_1[0xe] = *(undefined4 *)(param_2 + 0x38);
  FUN_41b7cb50(param_1 + 0xf,param_2 + 0x3c);
  FUN_41aee078(param_1 + 0x10,param_2 + 0x40);
  FUN_41aee078(param_1 + 0x1b,param_2 + 0x6c);
  FUN_41aee078(param_1 + 0x26,param_2 + 0x98);
  uVar3 = *(undefined4 *)(param_2 + 0xd8);
  uVar4 = *(undefined4 *)(param_2 + 0xdc);
  uVar8 = *(undefined4 *)(param_2 + 200);
  uVar7 = *(undefined4 *)(param_2 + 0xcc);
  uVar6 = *(undefined4 *)(param_2 + 0xd0);
  uVar5 = *(undefined4 *)(param_2 + 0xc4);
  uVar2 = *(undefined4 *)(param_2 + 0xe0);
  param_1[0x35] = *(undefined4 *)(param_2 + 0xd4);
  param_1[0x36] = uVar3;
  param_1[0x31] = uVar5;
  param_1[0x32] = uVar8;
  bVar1 = *(byte *)(param_2 + 0xe8);
  uVar3 = *(undefined4 *)(param_2 + 0xe4);
  param_1[0x37] = uVar4;
  param_1[0x38] = uVar2;
  param_1[0x39] = uVar3;
  param_1[0x33] = uVar7;
  param_1[0x34] = uVar6;
  *(byte *)(param_1 + 0x3a) = *(byte *)(param_1 + 0x3a) & 0xf8 | bVar1 & 7;
  param_1[0x3b] = *(undefined4 *)(param_2 + 0xec);
  param_1[0x3c] = *(undefined4 *)(param_2 + 0xf0);
  param_1[0x3d] = *(undefined4 *)(param_2 + 0xf4);
  param_1[0x3e] = *(undefined4 *)(param_2 + 0xf8);
  param_1[0x3f] = *(undefined4 *)(param_2 + 0xfc);
  param_1[0x40] = *(undefined4 *)(param_2 + 0x100);
  *param_1 = &DAT_41bf0628;
  QPen::QPen((QPen *)(param_1 + 0x41),(QPen *)(param_2 + 0x104));
  memcpy(param_1 + 0x42,(void *)(param_2 + 0x108),0x80);
  param_1[0x62] = *(undefined4 *)(param_2 + 0x188);
  param_1[99] = *(undefined4 *)(param_2 + 0x18c);
  QBrush::QBrush((QBrush *)(param_1 + 100),(QBrush *)(param_2 + 400));
  memcpy(param_1 + 0x65,(void *)(param_2 + 0x194),0x80);
  uVar2 = *(undefined4 *)(param_2 + 0x214);
  param_1[0x77] = 0;
  param_1[0x85] = uVar2;
  uVar2 = *(undefined4 *)(param_2 + 0x218);
  param_1[0x54] = 0;
  param_1[0x86] = uVar2;
  param_1[0x87] = *(undefined4 *)(param_2 + 0x21c);
  param_1[0x88] = *(undefined4 *)(param_2 + 0x220);
  param_1[0x89] = *(undefined4 *)(param_2 + 0x224);
  param_1[0x8a] = *(undefined4 *)(param_2 + 0x228);
  uVar2 = *(undefined4 *)(param_2 + 0x22c);
  param_1[0x8b] = uVar2;
  *(byte *)(param_1 + 0x8b) = (byte)uVar2 & 0xfe;
  return param_1;
}

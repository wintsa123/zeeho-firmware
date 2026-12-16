// 功能：api_logic_setItem1：把9字节 setItem1 原始位域解包到 Api_VeData 的 this+0x11e..0x128，保留码归一为0xFF。
// 名称：api_logic_setItem1
// 地址：0x1f5de
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* Api_VeData::api_logic_setItem1(unsigned char*) */

void __thiscall Api_VeData::api_logic_setItem1(Api_VeData *this,uchar *param_1)

{
  byte bVar1;
  Api_VeData AVar2;
  Api_VeData AVar3;
  uint uVar4;

  AVar2 = this[0x125];
  this[0x11e] = (Api_VeData)*param_1;
  this[0x11f] = *(Api_VeData *)(param_1 + 1);
  this[0x120] = *(Api_VeData *)(param_1 + 2);
  AVar3 = (Api_VeData)(param_1[3] >> 6);
  if (AVar3 == (Api_VeData)0x3) {
    AVar3 = (Api_VeData)0xff;
  }
  this[0x121] = AVar3;
  uVar4 = (param_1[3] & 0x3f) >> 4;
  AVar3 = SUB41(uVar4,0);
  if (uVar4 == 3) {
    AVar3 = (Api_VeData)0xff;
  }
  this[0x122] = AVar3;
  uVar4 = (param_1[3] & 0xf) >> 2;
  AVar3 = SUB41(uVar4,0);
  if (uVar4 == 3) {
    AVar3 = (Api_VeData)0xff;
  }
  this[0x123] = AVar3;
  this[0x124] = (Api_VeData)(param_1[3] & 3);
  bVar1 = param_1[4];
  this[0x125] = (Api_VeData)((byte)AVar2 & 0xfc | bVar1 >> 6);
  this[0x125] = (Api_VeData)
                ((byte)AVar2 & 0xf0 | bVar1 >> 6 | (byte)(((int)(uint)param_1[4] >> 4 & 3U) << 2));
  AVar2 = this[0x125];
  bVar1 = (byte)(((int)(uint)param_1[4] >> 2 & 3U) << 4);
  this[0x125] = (Api_VeData)((byte)AVar2 & 0xcf | bVar1);
  this[0x125] = (Api_VeData)((byte)AVar2 & 0xf | bVar1 | param_1[4] << 6);
  bVar1 = param_1[5];
  AVar2 = this[0x126];
  this[0x126] = (Api_VeData)((byte)AVar2 & 0xfc | bVar1 >> 6);
  this[0x126] = (Api_VeData)
                ((byte)AVar2 & 0xf0 | bVar1 >> 6 | (byte)(((int)(uint)param_1[5] >> 4 & 3U) << 2));
  AVar2 = this[0x126];
  bVar1 = (byte)(((int)(uint)param_1[5] >> 2 & 3U) << 4);
  this[0x126] = (Api_VeData)((byte)AVar2 & 0xcf | bVar1);
  this[0x126] = (Api_VeData)((byte)AVar2 & 0xf | bVar1 | param_1[5] << 6);
  this[0x127] = *(Api_VeData *)(param_1 + 6);
  this[0x128] = *(Api_VeData *)(param_1 + 7);
  return;
}

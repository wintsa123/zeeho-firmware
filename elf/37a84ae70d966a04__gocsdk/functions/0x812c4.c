// 功能：实现 WebRtcSpl_MinValueW16Neon：处理相关业务逻辑；调用 undefined1、SUB168、VectorMin、VectorPairwiseMin，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_MinValueW16Neon
// 地址：0x812c4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int WebRtcSpl_MinValueW16Neon(undefined1 (*param_1) [16],uint param_2)

{
  undefined1 auVar1 [16];
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];

  auVar7._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar7._0_8_ = 0x8000800080008000;
  auVar7 = ~*(undefined1 (*) [16])(auVar7 << 0x40 | auVar7);
  uVar2 = param_2 & 7;
  if ((param_2 & 0xfffffff8) != 0) {
    uVar4 = 0;
    do {
      uVar4 = uVar4 + 8;
      auVar1 = *param_1;
      param_1 = param_1 + 1;
      auVar7 = VectorMin(auVar7,auVar1,2,0);
    } while (uVar4 < (param_2 & 0xfffffff8));
  }
  uVar6 = VectorMin(auVar7._0_8_,auVar7._8_8_,2,0);
  uVar6 = VectorPairwiseMin(uVar6,uVar6,2,0);
  uVar6 = VectorPairwiseMin(uVar6,uVar6,2,0);
  uVar3 = (ushort)uVar6;
  uVar4 = (uint)uVar3;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    uVar5 = (int)(short)uVar4;
    if ((int)*(short *)*param_1 <= (int)(short)uVar4) {
      uVar5 = (int)*(short *)*param_1;
    }
    uVar4 = uVar5 & 0xffff;
    uVar3 = (ushort)uVar5;
    param_1 = (undefined1 (*) [16])(*param_1 + 2);
  }
  return (int)(short)uVar3;
}

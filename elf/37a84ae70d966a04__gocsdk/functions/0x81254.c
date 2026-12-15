// 功能：实现 WebRtcSpl_MaxValueW32Neon：处理相关业务逻辑；调用 undefined1、SUB168、VectorMax、VectorPairwiseMax，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcSpl_MaxValueW32Neon
// 地址：0x81254
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int WebRtcSpl_MaxValueW32Neon(undefined1 (*param_1) [16],uint param_2)

{
  undefined1 auVar1 [16];
  uint uVar2;
  uint uVar3;
  undefined1 (*pauVar4) [16];
  int iVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];

  auVar7._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar7._0_8_ = 0x8000000080000000;
  auVar7 = *(undefined1 (*) [16])(auVar7 << 0x40 | auVar7);
  uVar2 = param_2 & 7;
  auVar8 = auVar7;
  if ((param_2 & 0xfffffff8) != 0) {
    uVar3 = 0;
    do {
      pauVar4 = param_1 + 1;
      uVar3 = uVar3 + 8;
      auVar1 = *param_1;
      param_1 = param_1 + 2;
      auVar7 = VectorMax(auVar7,auVar1,4,0);
      auVar8 = VectorMax(auVar8,*pauVar4,4,0);
    } while (uVar3 < (param_2 & 0xfffffff8));
  }
  auVar7 = VectorMax(auVar7,auVar8,4,0);
  uVar6 = VectorMax(auVar7._0_8_,auVar7._8_8_,4,0);
  uVar6 = VectorPairwiseMax(uVar6,uVar6,4,0);
  iVar5 = (int)uVar6;
  for (; uVar2 != 0; uVar2 = uVar2 - 1) {
    if (iVar5 < *(int *)*param_1) {
      iVar5 = *(int *)*param_1;
    }
    param_1 = (undefined1 (*) [16])(*param_1 + 4);
  }
  return iVar5;
}

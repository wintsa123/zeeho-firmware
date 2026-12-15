// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、FloatVectorMultiplyAccumulate、FloatVectorMult、FloatVectorAdd、FloatVectorPairwiseAdd，包含循环遍历，读写参数对象字段。
// 名称：FUN_00081888
// 地址：0x81888
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
FUN_00081888(undefined1 (*param_1) [16],undefined1 (*param_2) [16],undefined1 (*param_3) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 (*pauVar3) [16];
  double in_d0;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];

  pauVar3 = param_1 + 8;
  do {
    auVar6 = *param_1;
    param_1 = param_1 + 1;
    auVar1 = *param_2;
    param_2 = param_2 + 1;
    auVar5 = FloatVectorMultiplyAccumulate(auVar6,auVar1,2,0x10);
    auVar1 = *param_3;
    param_3 = param_3 + 1;
    auVar6 = FloatVectorMultiplyAccumulate(auVar6,auVar1,2,0x10);
  } while (pauVar3 != param_1);
  uVar4 = CONCAT44((float)in_d0,(float)in_d0);
  auVar1._8_8_ = uVar4;
  auVar1._0_8_ = uVar4;
  uVar4 = CONCAT44((float)(1.0 - in_d0),(float)(1.0 - in_d0));
  auVar2._8_8_ = uVar4;
  auVar2._0_8_ = uVar4;
  FloatVectorMult(auVar5,auVar2,2,0x20);
  auVar6 = FloatVectorMultiplyAccumulate(auVar6,auVar1,2,0x10);
  uVar4 = FloatVectorAdd(auVar6._8_8_,auVar6._0_8_,2);
  uVar4 = FloatVectorPairwiseAdd(uVar4,uVar4,2);
  return (int)uVar4;
}

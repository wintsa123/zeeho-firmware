// 功能：内部函数：作为内部辅助例程执行数据处理；调用 undefined1、VectorDoubleMultiplyHighHalf、SatQ、VectorAdd、VectorPairwiseAddLong，读写参数对象字段，返回处理结果。
// 名称：FUN_00030298
// 地址：0x30298
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_00030298(int param_1,undefined1 (*param_2) [16],int param_3)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar5 [16];
  undefined1 auVar4 [16];

  auVar4 = VectorDoubleMultiplyHighHalf(*param_2,*(undefined1 (*) [16])(param_1 + -0x3c),4,0);
  auVar5 = SatQ(auVar4,4,0);
  auVar4 = VectorDoubleMultiplyHighHalf(param_2[2],*(undefined1 (*) [16])(param_1 + -0x1c),4,0);
  auVar3 = SatQ(auVar4,4,0);
  auVar4 = VectorDoubleMultiplyHighHalf(param_2[1],*(undefined1 (*) [16])(param_1 + -0x2c),4,0);
  auVar2 = SatQ(auVar4,4,0);
  auVar4 = VectorDoubleMultiplyHighHalf(param_2[3],*(undefined1 (*) [16])(param_1 + -0xc),4,0);
  auVar4 = SatQ(auVar4,4,0);
  auVar2 = VectorAdd(auVar2,auVar5,4);
  auVar4 = VectorAdd(auVar4,auVar3,4);
  auVar4 = VectorAdd(auVar4,auVar2,4);
  auVar4 = VectorPairwiseAddLong(auVar4,4);
  uVar1 = VectorAdd(auVar4._8_8_,auVar4._0_8_,8);
  return (int)uVar1 + (param_3 >> 1);
}

// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b7682c、qt_pixelMultiplier、VectorSignedToFloat、FUN_41ad8038，读写参数对象字段，返回处理结果。
// 名称：FUN_41b76882
// 地址：0x41b76882
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b76882(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  FUN_41b7682c(&local_30);
  fVar5 = (float)qt_pixelMultiplier(param_3);
  fVar6 = (float)VectorSignedToFloat(local_30,(byte)(in_fpscr >> 0x16) & 3);
  uVar1 = FUN_41ad8038(fVar6 / fVar5);
  fVar6 = (float)VectorSignedToFloat(local_2c,(byte)(in_fpscr >> 0x16) & 3);
  uVar2 = FUN_41ad8038(fVar6 / fVar5);
  fVar6 = (float)VectorSignedToFloat(local_28,(byte)(in_fpscr >> 0x16) & 3);
  uVar3 = FUN_41ad8038(fVar6 / fVar5);
  fVar6 = (float)VectorSignedToFloat(local_24,(byte)(in_fpscr >> 0x16) & 3);
  uVar4 = FUN_41ad8038(fVar6 / fVar5);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  return param_1;
}

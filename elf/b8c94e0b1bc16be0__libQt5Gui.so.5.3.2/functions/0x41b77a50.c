// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41af9558、qt_pixelMultiplier、VectorSignedToFloat、FUN_41ad8038，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b77a50
// 地址：0x41b77a50
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b77a50(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;

  iVar1 = FUN_41af9558(param_2);
  if ((iVar1 == 0) || (param_3 < 1)) {
    *param_1 = 0xffffffff;
    param_1[1] = 0xffffffff;
  }
  else {
    fVar4 = (float)qt_pixelMultiplier(param_3);
    fVar5 = (float)VectorSignedToFloat(*param_2,(byte)(in_fpscr >> 0x16) & 3);
    uVar2 = FUN_41ad8038(fVar5 / fVar4);
    fVar5 = (float)VectorSignedToFloat(param_2[1],(byte)(in_fpscr >> 0x16) & 3);
    uVar3 = FUN_41ad8038(fVar5 / fVar4);
    *param_1 = uVar2;
    param_1[1] = uVar3;
  }
  return param_1;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QRectF::normalized、QRectF::toAlignedRect、FUN_41b7f652。
// 名称：FUN_41b851c2
// 地址：0x41b851c2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b851c2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 extraout_r3;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_20 [16];

  QRectF::normalized();
  uVar1 = extraout_s0;
  uVar2 = extraout_s1;
  uVar3 = extraout_s2;
  uVar4 = extraout_s3;
  QRectF::toAlignedRect();
  FUN_41b7f652(param_1,auStack_20,param_3,extraout_r3,uVar1,uVar2,uVar3,uVar4);
  return;
}

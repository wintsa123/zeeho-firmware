// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qt_convertMargins、FUN_41ad8038，读写参数对象字段，返回处理结果。
// 名称：FUN_41b7682c
// 地址：0x41b7682c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b7682c(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;

  qt_convertMargins(param_2 + 0x1c,*(undefined4 *)(param_2 + 0x10),1);
  uVar1 = FUN_41ad8038();
  uVar2 = FUN_41ad8038(extraout_s1);
  uVar3 = FUN_41ad8038(extraout_s2);
  uVar4 = FUN_41ad8038(extraout_s3);
  *param_1 = uVar1;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  param_1[3] = uVar4;
  return param_1;
}

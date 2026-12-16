// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QInputEvent::QInputEvent，操作全局量 PTR_FUN_41ae33c0_1_41bf1038，读写参数对象字段。
// 名称：FUN_41ae8e64
// 地址：0x41ae8e64
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QInputEvent *
FUN_41ae8e64(undefined4 param_1,undefined4 param_2,undefined4 *param_3,QInputEvent *param_4,
            undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;

  QInputEvent::QInputEvent(param_4,0xc5,0,param_5,param_5);
  *(undefined4 **)(param_4 + 0x14) = param_3;
  *(undefined ***)param_4 = &PTR_FUN_41ae33c0_1_41bf1038;
  *(undefined4 *)(param_4 + 0x18) = *(undefined4 *)(param_4 + 0x24);
  *(undefined4 *)(param_4 + 0x1c) = *(undefined4 *)(param_4 + 0x28);
  uVar1 = param_5[1];
  *(undefined4 *)(param_4 + 0x20) = *param_5;
  *(undefined4 *)(param_4 + 0x24) = uVar1;
  uVar1 = param_3[1];
  *(undefined4 *)(param_4 + 0x28) = *param_3;
  *(undefined4 *)(param_4 + 0x2c) = uVar1;
  *(undefined4 *)(param_4 + 0x30) = param_1;
  *(undefined4 **)(param_4 + 0x34) = param_5;
  *(undefined4 *)(param_4 + 0x38) = unaff_r4;
  *(undefined4 *)(param_4 + 0x3c) = unaff_r5;
  return param_4;
}

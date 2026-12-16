// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b7df06，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41b8013a
// 地址：0x41b8013a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b8013a(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  *param_1 = param_2;
  param_1[0x11] = param_1[0x11] & 0xff0000;
  param_1[0xd] = 0x3f800000;
  param_1[0xb] = 0x3f800000;
  param_1[7] = 0x3f800000;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0xc] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  uVar1 = 0;
  if (param_3 != 0) {
    uVar1 = FUN_41b7df06(*(undefined4 *)(param_3 + 0x10));
  }
  param_1[0x10] = uVar1;
  return;
}

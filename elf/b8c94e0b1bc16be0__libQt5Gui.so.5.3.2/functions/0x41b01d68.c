// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad6a76，读写参数对象字段。
// 名称：FUN_41b01d68
// 地址：0x41b01d68
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b01d68(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *param_2 = 0;
  param_2[1] = uVar2;
  param_2[2] = uVar1;
  FUN_41ad6a76();
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  param_2[3] = *(undefined4 *)(param_1 + 0xc);
  param_2[4] = uVar1;
  param_2[5] = uVar2;
  param_2[6] = uVar3;
  param_2[7] = *(undefined4 *)(param_1 + 0x1c);
  return;
}

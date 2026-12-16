// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d5462，读写参数对象字段。
// 名称：FUN_41509e8e
// 地址：0x41509e8e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41509e8e(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *param_2 = 0;
  param_2[1] = uVar2;
  param_2[2] = uVar1;
  FUN_414d5462();
  param_2[3] = *(undefined4 *)(param_1 + 0xc);
  param_2[4] = *(undefined4 *)(param_1 + 0x10);
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  param_2[5] = *(undefined4 *)(param_1 + 0x14);
  param_2[6] = uVar1;
  param_2[7] = uVar2;
  param_2[8] = uVar3;
  param_2[9] = *(undefined4 *)(param_1 + 0x24);
  return;
}

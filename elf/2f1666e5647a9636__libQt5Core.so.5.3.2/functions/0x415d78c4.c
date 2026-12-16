// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d5462，读写参数对象字段。
// 名称：FUN_415d78c4
// 地址：0x415d78c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415d78c4(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *param_2 = 0;
  param_2[1] = uVar2;
  param_2[2] = uVar1;
  FUN_414d5462();
  param_2[3] = *(undefined4 *)(param_1 + 0xc);
  FUN_414d5462();
  *(byte *)(param_2 + 4) = *(byte *)(param_2 + 4) & 0xe0 | *(byte *)(param_1 + 0x10) & 0x1f;
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d5462、FUN_4157342e，读写参数对象字段。
// 名称：FUN_4157351e
// 地址：0x4157351e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4157351e(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *param_2 = 0;
  param_2[1] = uVar2;
  param_2[2] = uVar1;
  FUN_414d5462();
  FUN_4157342e(param_2 + 3,param_1 + 0xc);
  return;
}

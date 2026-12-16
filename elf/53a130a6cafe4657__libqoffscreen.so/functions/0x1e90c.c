// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001e8ea，读写参数对象字段。
// 名称：FUN_0001e90c
// 地址：0x1e90c
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

void FUN_0001e90c(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_1 + 4);
  *param_2 = 0;
  param_2[1] = uVar1;
  FUN_0001e8ea(param_2 + 2,param_1 + 8,0,uVar1,param_4);
  param_2[6] = *(undefined4 *)(param_1 + 0x18);
  return;
}

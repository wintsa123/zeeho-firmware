// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012790，读写参数对象字段。
// 名称：FUN_000127b2
// 地址：0x127b2
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

void FUN_000127b2(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *param_2 = 0;
  param_2[1] = uVar2;
  param_2[2] = uVar1;
  FUN_00012790();
  param_2[3] = *(undefined4 *)(param_1 + 0xc);
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202c668、FUN_4202b614，根据条件分支处理，读写参数对象字段，反编译提示：通过 param_1 + 8 处的函数指针间接调用。
// 名称：FUN_4202b690
// 地址：0x4202b690
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202b690(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar2;

  FUN_4202c668();
  uVar1 = extraout_r1;
  uVar2 = extraout_r2;
  if (*(code **)(param_1 + 8) != (code *)0x0) {
    (**(code **)(param_1 + 8))(param_2,*(undefined4 *)(param_1 + 0x10));
    uVar1 = extraout_r1_00;
    uVar2 = extraout_r2_00;
  }
  FUN_4202b614(param_2,uVar1,uVar2,param_4);
  return;
}

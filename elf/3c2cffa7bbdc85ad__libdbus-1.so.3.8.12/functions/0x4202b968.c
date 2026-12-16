// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d2c8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4202b968
// 地址：0x4202b968
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202b968(int param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;

  piVar2 = (int *)*param_2;
  if ((int *)*param_2 == param_3) {
    *param_2 = *param_3;
  }
  else {
    do {
      piVar1 = piVar2;
      piVar2 = (int *)*piVar1;
    } while (piVar2 != param_3);
    *piVar1 = *param_3;
  }
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
  if (*(code **)(param_1 + 0x38) != (code *)0x0) {
    (**(code **)(param_1 + 0x38))(param_3[1]);
  }
  if (*(code **)(param_1 + 0x3c) != (code *)0x0) {
    (**(code **)(param_1 + 0x3c))(param_3[2]);
  }
  FUN_4202d2c8(*(undefined4 *)(param_1 + 0x40),param_3);
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a2694、FUN_001a245c、FUN_001a9198、FUN_0019cfa8、FUN_00197290，使用字符串 "Closing connection %ld "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001a9dc8
// 地址：0x1a9dc8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a9dc8(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;

  if (param_2[0x13] != 0) {
    FUN_001a2694();
    param_2[0x13] = 0;
  }
  FUN_001a245c(param_1);
  *param_2 = param_1;
  if ((*(byte *)((int)param_2 + 599) & 0x20) != 0) {
    param_3 = 1;
  }
  if (*(code **)(param_2[0x9c] + 0x30) != (code *)0x0) {
    (**(code **)(param_2[0x9c] + 0x30))(param_2,param_3);
    param_1 = *param_2;
  }
  FUN_001a9198(param_1,"Closing connection %ld\n",param_2[0x12]);
  FUN_0019cfa8(param_2);
  if (param_2[0x6a] != -1) {
    FUN_00197290(param_2);
  }
  if (param_2[0x69] == -1) {
    iVar1 = param_2[0x6b];
  }
  else {
    FUN_00197290(param_2);
    iVar1 = param_2[0x6b];
  }
  if (iVar1 == -1) {
    iVar1 = param_2[0x6c];
  }
  else {
    FUN_00197290(param_2);
    iVar1 = param_2[0x6c];
  }
  if (iVar1 != -1) {
    FUN_00197290(param_2);
  }
  FUN_0019d744(*param_2,param_2,1);
  FUN_001a97ec(param_2);
  return;
}

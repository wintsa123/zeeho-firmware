// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000853d2、FUN_00020326，使用字符串 "conf_lib.c"，根据条件分支处理，返回处理结果。
// 名称：FUN_00084b84
// 地址：0x84b84
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_00084b84(int param_1)

{
  int iVar1;
  int local_14;

  local_14 = param_1;
  if (param_1 == 0) {
    local_14 = FUN_000853d2();
  }
  iVar1 = (**(code **)(local_14 + 4))(local_14);
  if (iVar1 == 0) {
    FUN_00020326(0xe,0x6f,0x41,"conf_lib.c",0xf4);
    iVar1 = 0;
  }
  return iVar1;
}

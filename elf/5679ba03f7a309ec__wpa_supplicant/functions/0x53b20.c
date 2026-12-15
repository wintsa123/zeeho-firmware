// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00052a48、FUN_00052c60、FUN_0005398c，根据条件分支处理，返回处理结果。
// 名称：FUN_00053b20
// 地址：0x53b20
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00053b20(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00052a48(*param_1);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_00052c60();
    FUN_0005398c(param_1);
    uVar2 = 0;
  }
  return uVar2;
}

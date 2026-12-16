// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a897a、FUN_000c45b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00091e18
// 地址：0x91e18
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00091e18(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;

  local_c = param_2;
  iVar1 = FUN_000a897a(*(undefined4 *)(param_1 + 0x54c),&local_c,param_3,param_4,param_1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = FUN_000c45b4(iVar1,local_c,param_2);
  }
  return uVar2;
}

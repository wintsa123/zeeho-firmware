// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ab79a、FUN_000ab822，根据条件分支处理，返回处理结果。
// 名称：FUN_000ab8ac
// 地址：0xab8ac
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000ab8ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined1 auStack_18 [12];

  iVar1 = FUN_000ab79a(param_2,param_1,param_3,param_4,auStack_18);
  if (iVar1 == 0) {
    iVar1 = FUN_000ab822(auStack_18,param_5,param_6);
    iVar1 = -(uint)(iVar1 != 0);
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}

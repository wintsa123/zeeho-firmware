// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00079a9c、FUN_000797b8、FUN_0007986c、FUN_000257a0，使用字符串 "WPS: PIN is set - cancelling it"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00079b30
// 地址：0x79b30
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00079b30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (*(int *)(param_1 + 4) == 0) {
    if (*(int *)(param_1 + 8) == 0) {
      return 0;
    }
    FUN_000204c8(2,"WPS: PIN is set - cancelling it",param_3,param_4,param_4);
    FUN_00079a9c(param_1);
    FUN_000797b8(param_1,0,0);
  }
  else {
    FUN_000204c8(2,"WPS: PBC is set - cancelling it",param_3,param_4,param_4);
    FUN_0007986c(param_1,0);
    FUN_000257a0(0x7986d,param_1,0);
  }
  return 1;
}

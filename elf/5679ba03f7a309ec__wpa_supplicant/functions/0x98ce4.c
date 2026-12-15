// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b874、thunk_FUN_0008b904，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00098ce4
// 地址：0x98ce4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00098ce4(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  if (((((~*(uint *)(param_2 + 0x20) & 0x422) == 0) && (*(int *)(param_2 + 0xdc) == 0)) &&
      ((*(int *)(param_2 + 0xd8) < 1 || (FUN_0008b874(), *(int *)(param_2 + 0xdc) == 0)))) &&
     ((param_3 == 0 || (*(short *)(param_2 + 0x50) != 2)))) {
    if (*(int *)(param_2 + 0xd8) == 0) {
      thunk_FUN_0008b904(param_1,param_2);
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

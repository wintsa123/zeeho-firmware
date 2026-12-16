// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020f40、FUN_00020fc0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000547ee
// 地址：0x547ee
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000547ee(int param_1,int param_2)

{
  int iVar1;

  FUN_00020f40(*(undefined4 *)(param_1 + 0x650));
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0x650) = 0;
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00020fc0(param_2);
    *(int *)(param_1 + 0x650) = iVar1;
    iVar1 = -(uint)(iVar1 == 0);
  }
  return iVar1;
}

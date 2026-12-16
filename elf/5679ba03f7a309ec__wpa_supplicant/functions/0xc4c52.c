// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c4c26，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000c4c52
// 地址：0xc4c52
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c4c52(int param_1,undefined4 param_2,undefined4 *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;

  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != 0) {
    for (iVar2 = 0; iVar2 < param_5; iVar2 = iVar2 + 1) {
      if ((param_1 == *(int *)(param_4 + iVar2 * 0x19c)) &&
         (iVar1 = FUN_000c4c26(param_4 + iVar2 * 0x19c), iVar1 != 0)) {
        return iVar1;
      }
    }
  }
  return 0;
}

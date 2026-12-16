// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024f92，使用字符串 "s.tmp"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00094fd8
// 地址：0x94fd8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00094fd8(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *local_18;
  int *local_14;
  undefined4 uStack_10;

  local_18 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  FUN_00024f92(&local_18);
  iVar2 = *param_1;
  iVar1 = param_1[1];
  *param_2 = (int)local_18 - iVar2;
  iVar1 = (int)local_14 - iVar1;
  param_2[1] = iVar1;
  if (iVar1 < 0) {
    *param_2 = ((int)local_18 - iVar2) + -1;
    param_2[1] = (int)("s.tmp" + iVar1 + 1);
  }
  return;
}

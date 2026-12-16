// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 block、FUN_415c7f86、FUN_415c5ff0、FUN_415c6730、FUN_415c679a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415c7fc8
// 地址：0x415c7fc8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x415c800a) */

undefined4 * FUN_415c7fc8(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *local_14;

  iVar1 = *param_2;
  *param_1 = QListData::shared_null;
  local_14 = param_2;
  if ((int)0 < *(int *)(iVar1 + 0xc)) {
    FUN_415c7f86();
  }
  FUN_415c5ff0(&local_14,param_2);
  while (local_14 != (int *)*param_2) {
    FUN_415c6730(param_1,local_14 + 2);
    FUN_415c679a(&local_14);
  }
  return param_1;
}

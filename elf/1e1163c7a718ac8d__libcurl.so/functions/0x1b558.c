// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fe60，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001b558
// 地址：0x1b558
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b558(int param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  int local_18;
  uint local_14;

  iVar1 = *(int *)(param_1 + 8);
  *param_3 = 0;
  if ((iVar1 != 0) && (local_18 = *(int *)(iVar1 + 0x94), local_18 != -1)) {
    local_14 = 0xc3;
    iVar1 = FUN_0003fe60(&local_18,1,0,0);
    if (-1 < iVar1) {
      if (iVar1 == 0) {
        return 1;
      }
      if ((local_14 & 0x3a0000) == 0) {
        *param_3 = 1;
        return 1;
      }
    }
  }
  return 0;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020baa、FUN_0002a054，根据条件分支处理。
// 名称：FUN_00020cf4
// 地址：0x20cf4
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00020cf4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int local_c;

  iVar1 = FUN_00020baa();
  local_c = *(int *)(iVar1 + 0x188);
  if (local_c == 0) {
    local_c = 0xf;
  }
  if ((*(int *)(iVar1 + (local_c + 0x22) * 4) != 0) &&
     ((*(uint *)(iVar1 + (local_c + 0x32) * 4) & 1) != 0)) {
    FUN_0002a054(*(undefined4 *)(iVar1 + (local_c + 0x22) * 4));
    *(undefined4 *)(iVar1 + (local_c + 0x22) * 4) = 0;
  }
  *(undefined4 *)(iVar1 + (local_c + 0x32) * 4) = 0;
  *(undefined4 *)(iVar1 + (local_c + 0x22) * 4) = param_1;
  *(undefined4 *)(iVar1 + (local_c + 0x32) * 4) = param_2;
  return;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c47a8，根据条件分支处理。
// 名称：FUN_000d6160
// 地址：0xd6160
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000d6160(int *param_1)

{
  int iVar1;

  if (*param_1 << 0x1e < 0) {
    iVar1 = FUN_000c47a8(param_1[3]);
    if (iVar1 == 0) {
      if (param_1[3] - 0xfa1U < 0x766) {
        iVar1 = -0x5c;
      }
      else {
        iVar1 = -0x59;
      }
    }
    else {
      iVar1 = -0x5c;
    }
    param_1[6] = iVar1;
  }
  iVar1 = param_1[7];
  if (*param_1 << 0x1c < 0) {
    iVar1 = iVar1 - param_1[6];
  }
  param_1[0xc] = iVar1;
  return;
}

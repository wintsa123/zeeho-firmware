// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024054、FUN_000237c4，使用字符串 "Note: The following floating-point exceptions…"，并访问全局量 DAT_000c49d0，根据条件分支处理。
// 名称：FUN_00024260
// 地址：0x24260
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00024260(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char *local_50 [17];

  if (DAT_000c49d0 != 0) {
    uVar1 = FUN_00024054();
    if ((DAT_000c49d0 & uVar1) != 0) {
      local_50[0] = "Note: The following floating-point exceptions are signalling:";
      local_50[1] = (char *)0x3d;
      uVar2 = DAT_000c49d0 & 1;
      if (uVar2 == 0) {
        uVar2 = 1;
      }
      else if ((int)(uVar1 << 0x1f) < 0) {
        uVar2 = 2;
        local_50[2] = " IEEE_INVALID_FLAG";
        local_50[3] = (char *)0x12;
      }
      uVar3 = uVar2;
      if (((int)(DAT_000c49d0 << 0x1d) < 0) && ((int)(uVar1 << 0x1d) < 0)) {
        uVar3 = uVar2 + 1;
        local_50[uVar2 * 2] = " IEEE_DIVIDE_BY_ZERO";
        local_50[uVar2 * 2 + 1] = (char *)0x14;
      }
      uVar2 = uVar3;
      if (((int)(DAT_000c49d0 << 0x1c) < 0) && ((int)(uVar1 << 0x1c) < 0)) {
        uVar2 = uVar3 + 1;
        local_50[uVar3 * 2] = " IEEE_OVERFLOW_FLAG";
        local_50[uVar3 * 2 + 1] = (char *)0x13;
      }
      uVar3 = uVar2;
      if (((int)(DAT_000c49d0 << 0x1b) < 0) && ((int)(uVar1 << 0x1b) < 0)) {
        uVar3 = uVar2 + 1;
        local_50[uVar2 * 2] = " IEEE_UNDERFLOW_FLAG";
        local_50[uVar2 * 2 + 1] = (char *)0x14;
      }
      uVar2 = uVar3;
      if (((int)(DAT_000c49d0 << 0x1e) < 0) && ((int)(uVar1 << 0x1e) < 0)) {
        uVar2 = uVar3 + 1;
        local_50[uVar3 * 2] = " IEEE_DENORMAL";
        local_50[uVar3 * 2 + 1] = (char *)0xe;
      }
      uVar3 = uVar2;
      if (((int)(DAT_000c49d0 << 0x1a) < 0) && ((int)(uVar1 << 0x1a) < 0)) {
        uVar3 = uVar2 + 1;
        local_50[uVar2 * 2] = " IEEE_INEXACT_FLAG";
        local_50[uVar2 * 2 + 1] = (char *)0x12;
      }
      local_50[uVar3 * 2] = "\n";
      local_50[uVar3 * 2 + 1] = (char *)0x1;
      FUN_000237c4(local_50,uVar3 + 1);
    }
  }
  return;
}

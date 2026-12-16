// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，根据条件分支处理，返回处理结果。
// 名称：FUN_000286a0
// 地址：0x286a0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_000286a0(uint param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = LZCOUNT(param_1);
  uVar1 = 0x18 - iVar2;
  if (uVar1 != 0) {
    if ((int)uVar1 < 0) {
      uVar1 = 0x38 - iVar2;
    }
    param_1 = param_1 >> (uVar1 & 0x1f) | param_1 << 0x20 - (uVar1 & 0x1f);
  }
  param_1 = param_1 & 0x7f;
  return (int)((uint6)((int6)(int)(param_1 * (0x80 - param_1)) * 0xb3 + (int6)(int)param_1 * 0x10000
                      ) >> 0x10) + (0x1f - iVar2) * 0x80;
}

// 功能：读取 lowest_rate_idx_ex。
// 名称：get_lowest_rate_idx_ex
// 地址：0x40324
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint get_lowest_rate_idx_ex(uint param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;

  if (0x3f < (int)param_3) {
    return 0;
  }
  uVar2 = param_1 >> (param_3 & 0xff) | param_2 << (0x20 - param_3 & 0xff) |
          param_2 >> (param_3 - 0x20 & 0xff);
  while( true ) {
    if ((uVar2 & 1) != 0) {
      return param_3 & 0xff;
    }
    uVar1 = param_3 + 1;
    if (uVar1 == 0x40) break;
    uVar2 = param_1 >> (uVar1 & 0xff) | param_2 << (0x20 - uVar1 & 0xff) |
            param_2 >> (param_3 - 0x1f & 0xff);
    param_3 = uVar1;
  }
  return 0;
}

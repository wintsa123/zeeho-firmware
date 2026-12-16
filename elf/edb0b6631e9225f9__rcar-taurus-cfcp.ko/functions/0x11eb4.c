// 功能：读取 prop_data_length。
// 名称：get_prop_data_length
// 地址：0x11eb4
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

int get_prop_data_length(int param_1)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0xc) & 0xff0000;
  if (uVar1 == 0x510000) {
LAB_00011ed6:
    return *(int *)(param_1 + 0x24) << 3;
  }
  if (0x510000 < uVar1) {
    if (uVar1 != 0x610000) {
      if (uVar1 == 0x700000) {
        return *(int *)(param_1 + 0x2c);
      }
      if (uVar1 != 0x600000) {
        return 0;
      }
    }
    return *(int *)(param_1 + 0x1c) << 2;
  }
  if (uVar1 != 0x200000) {
    if (uVar1 < 0x200001) {
      if (uVar1 == 0x100000) {
        return *(int *)(param_1 + 0x34);
      }
      return 0;
    }
    if (uVar1 != 0x410000) {
      if (uVar1 == 0x500000) goto LAB_00011ed6;
      if (uVar1 != 0x400000) {
        return 0;
      }
    }
  }
  return *(int *)(param_1 + 0x14) << 2;
}

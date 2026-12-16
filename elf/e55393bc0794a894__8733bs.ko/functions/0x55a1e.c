// 功能：查询 ra_short_GI。
// 名称：query_ra_short_GI
// 地址：0x55a1e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 query_ra_short_GI(int param_1,int param_2)

{
  undefined1 uVar1;

  uVar1 = *(undefined1 *)(param_1 + 0xb6e);
  if (param_2 == 1) {
    return *(undefined1 *)(param_1 + 0xb6f);
  }
  if (param_2 == 2) {
    uVar1 = 0;
  }
  return uVar1;
}

// 功能：detail：读取 max_count。
// 名称：get_max_count
// 地址：0x3f51c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* boost::detail::get_max_count(unsigned int, unsigned int) */

int boost::detail::get_max_count(uint param_1,uint param_2)

{
  uint uVar1;

  uVar1 = FUN_0003b638(param_2);
  if (uVar1 < 3) {
    uVar1 = 1;
  }
  else {
    uVar1 = uVar1 - 2;
    if (9 < uVar1) {
      uVar1 = 10;
    }
  }
  uVar1 = FUN_00043730(param_1 << 1,uVar1);
  if (0x1e < uVar1) {
    uVar1 = 0x1f;
  }
  if (uVar1 < 7) {
    uVar1 = 7;
  }
  return 1 << (uVar1 & 0xff);
}

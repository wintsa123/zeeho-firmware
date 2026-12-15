// 功能：detail：读取 log_divisor。
// 名称：get_log_divisor
// 地址：0x3f554
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* boost::detail::get_log_divisor(unsigned int, unsigned int) */

uint boost::detail::get_log_divisor(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;

  uVar4 = FUN_0003b638(param_1);
  iVar3 = (int)(uVar4 >> 0x20);
  iVar1 = iVar3 - (int)uVar4;
  if ((iVar1 < 1) && (uVar4 < 0xa00000000)) {
    uVar2 = 0;
  }
  else {
    uVar2 = iVar1 + 2;
    uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
    if (10 < iVar3 - uVar2) {
      uVar2 = iVar3 - 10;
    }
  }
  return uVar2;
}

// 功能：实现 halrf_delay_10us：执行同步、等待或加解锁操作；调用 ODM_delay_us，根据条件分支处理，包含循环遍历。
// 名称：halrf_delay_10us
// 地址：0xed27e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halrf_delay_10us(uint param_1)

{
  uint uVar1;

  if (param_1 == 0) {
    return;
  }
  uVar1 = 0;
  do {
    ODM_delay_us(10);
    uVar1 = uVar1 + 1 & 0xffff;
  } while (param_1 != uVar1);
  return;
}

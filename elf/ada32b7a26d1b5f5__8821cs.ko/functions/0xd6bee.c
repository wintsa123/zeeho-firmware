// 功能：实现 phydm_get_igi_for_target_pin_scan：解析输入并执行相应处理流程；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：phydm_get_igi_for_target_pin_scan
// 地址：0xd6bee
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

byte phydm_get_igi_for_target_pin_scan(undefined4 param_1,char param_2)

{
  byte bVar1;

  bVar1 = param_2 + 10;
  if (bVar1 < 0x1c) {
    bVar1 = 0x1c;
  }
  if (0x59 < bVar1) {
    bVar1 = 0x5a;
  }
  return bVar1;
}

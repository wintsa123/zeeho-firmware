// 功能：实现 phydm_rate_adaptive_mask_init：初始化、分配或创建对象并建立所需关联；读写参数对象字段，使用常量 0x5feb、0x5fdb、0x5fdc。
// 名称：phydm_rate_adaptive_mask_init
// 地址：0xd65ae
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_rate_adaptive_mask_init(int param_1)

{
  *(undefined1 *)(param_1 + 0x5feb) = 0x23;
  *(undefined1 *)(param_1 + 0x5fdb) = 0;
  *(undefined1 *)(param_1 + 0x5fdc) = 0;
  return;
}

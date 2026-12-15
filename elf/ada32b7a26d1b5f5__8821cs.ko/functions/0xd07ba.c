// 功能：通过表中偏移 0x45e0 处的函数指针转发调用。
// 名称：phydm_set_hw_reg_handler_interface
// 地址：0xd07ba
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_set_hw_reg_handler_interface(int *param_1)

{
  (**(code **)(*param_1 + 0x45e0))();
  return;
}

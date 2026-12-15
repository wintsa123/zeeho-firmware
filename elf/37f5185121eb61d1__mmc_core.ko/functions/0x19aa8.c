// 功能：实现 mmc_gpio_cd_irqt：处理相关业务逻辑；调用 mmc_detect_change，读写参数对象字段，返回处理结果。
// 名称：mmc_gpio_cd_irqt
// 地址：0x19aa8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_gpio_cd_irqt(undefined4 param_1,int param_2)

{
  *(undefined1 *)(param_2 + 0x1d8) = 1;
  mmc_detect_change(param_2,0x14);
  return 1;
}

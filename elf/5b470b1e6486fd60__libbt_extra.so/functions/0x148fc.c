// 功能：0x15090 的过程链接表入口，通过槽 0x2c0f0 转发到 ISettingSourceAdaptee::impl_enablePcmHwInterface(bool)，本件定义在 0x19510。
// 名称：plt__ZN21ISettingSourceAdaptee25impl_enablePcmHwInterfaceEb
// 地址：0x148fc
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x14900 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN21ISettingSourceAdaptee25impl_enablePcmHwInterfaceEb(void)

{
                    /* WARNING: Could not recover jumptable at 0x00014908. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN21ISettingSourceAdaptee25impl_enablePcmHwInterfaceEb_0002c0f0)();
  return;
}

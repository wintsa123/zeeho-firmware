// 功能：0x2b696 的过程链接表入口，通过槽 0x69970 转发到 BlueToothModuleImpl::BTIMPL_Disconnect_Profile_Pbapc(void*)，本件定义在 0x39d98。
// 名称：plt__ZN19BlueToothModuleImpl31BTIMPL_Disconnect_Profile_PbapcEPv
// 地址：0x2ae80
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2ae84 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl31BTIMPL_Disconnect_Profile_PbapcEPv(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002ae8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN19BlueToothModuleImpl31BTIMPL_Disconnect_Profile_PbapcEPv_00069970)();
  return;
}

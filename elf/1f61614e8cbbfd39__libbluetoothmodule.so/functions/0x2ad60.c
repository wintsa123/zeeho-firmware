// 功能：0x2b840 的过程链接表入口，通过槽 0x69918 转发到 BlueToothModuleImpl::BTPhoneIMPL_getScoSamplingRate(void*, spbt::BTScoSampleRate*)，本件定义在 0x3eed8。
// 名称：plt__ZN19BlueToothModuleImpl30BTPhoneIMPL_getScoSamplingRateEPvPN4spbt15BTScoSampleRateE
// 地址：0x2ad60
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2ad64 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl30BTPhoneIMPL_getScoSamplingRateEPvPN4spbt15BTScoSampleRateE(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002ad6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)
    PTR__ZN19BlueToothModuleImpl30BTPhoneIMPL_getScoSamplingRateEPvPN4spbt15BTScoSampleRateE_00069918
  )();
  return;
}

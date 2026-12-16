// 功能：0x2b8e2 的过程链接表入口，通过槽 0x69764 转发到 BlueToothModuleImpl::BTAudioIMPL_PlayControl(void*, BtModuleAduioControlCommand)，本件定义在 0x3f174。
// 名称：plt__ZN19BlueToothModuleImpl23BTAudioIMPL_PlayControlEPv27BtModuleAduioControlCommand
// 地址：0x2a7f0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x2a7f4 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN19BlueToothModuleImpl23BTAudioIMPL_PlayControlEPv27BtModuleAduioControlCommand(void)

{
                    /* WARNING: Could not recover jumptable at 0x0002a7fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)
    PTR__ZN19BlueToothModuleImpl23BTAudioIMPL_PlayControlEPv27BtModuleAduioControlCommand_00069764)
            ();
  return;
}

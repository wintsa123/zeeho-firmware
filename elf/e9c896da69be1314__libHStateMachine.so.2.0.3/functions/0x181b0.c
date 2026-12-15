// 功能：0x1c96c 的过程链接表入口，通过槽 0x2f040 转发到 HierarchicalStateMachine::WorkQueueImpl::shutdown()，本件定义在 0x1c888。
// 名称：plt__ZN24HierarchicalStateMachine13WorkQueueImpl8shutdownEv
// 地址：0x181b0
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

// Thumb BX PC 转入 0x181b4 的 ARM 段，以下为该段独立导出。参数寄存器透传，原型未恢复。
void _ZN24HierarchicalStateMachine13WorkQueueImpl8shutdownEv(void)

{
                    /* WARNING: Could not recover jumptable at 0x000181bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)PTR__ZN24HierarchicalStateMachine13WorkQueueImpl8shutdownEv_0002f040)();
  return;
}

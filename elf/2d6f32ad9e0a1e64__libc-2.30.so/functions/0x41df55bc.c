// 功能：实现 re_set_registers：设置、写入或发送数据；根据条件分支处理。
// 名称：re_set_registers
// 地址：0x41df55bc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void re_set_registers(re_pattern_buffer *__buffer,re_registers *__regs,uint __num_regs,
                     regoff_t *__starts,regoff_t *__ends)

{
  if (__num_regs == 0) {
    __buffer->regs_allocated = 0;
    __regs->num_regs = 0;
    __regs->start = (regoff_t *)0x0;
    __regs->end = (regoff_t *)0x0;
    return;
  }
  __buffer->regs_allocated = 1;
  __regs->num_regs = __num_regs;
  __regs->start = __starts;
  __regs->end = __ends;
  return;
}

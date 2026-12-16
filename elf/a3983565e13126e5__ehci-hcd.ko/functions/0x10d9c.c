// 功能：实现 ehci_shutdown：清理、释放相关资源或注销对象；调用 disableIRQinterrupts、enableIRQinterrupts、FUN_0001069c、hrtimer_cancel，根据条件分支处理，读写参数对象字段。
// 名称：ehci_shutdown
// 地址：0x10d9c
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void ehci_shutdown(int param_1)

{
  if (*(char *)(param_1 + 0x355) == '\0') {
    return;
  }
  disableIRQinterrupts();
  *(undefined4 *)(param_1 + 0x23c) = 3;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(byte *)(param_1 + 0x240) = *(byte *)(param_1 + 0x240) | 0x20;
  enableIRQinterrupts();
  FUN_0001069c(param_1 + 0x188);
  hrtimer_cancel(param_1 + 0x1f0);
  return;
}

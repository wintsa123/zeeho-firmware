// 功能：实现 ehci_hrtimer_func：处理相关业务逻辑；调用 disableIRQinterrupts、ktime_get、_find_first_bit_le、SBORROW4、FUN_00010bd4，操作全局量 PTR_ehci_poll_ASS_000181f4，根据条件分支处理，包含循环遍历。
// 名称：ehci_hrtimer_func
// 地址：0x10c44
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4 ehci_hrtimer_func(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  uint local_30;
  int iStack_2c;
  undefined4 local_24;

  disableIRQinterrupts();
  local_24 = *(undefined4 *)(param_1 + -100);
  *(undefined4 *)(param_1 + -100) = 0;
  *(undefined4 *)(param_1 + -0x68) = 99;
  ktime_get(&local_30);
  uVar1 = _find_first_bit_le(&local_24,0xc);
  if (uVar1 < 0xc) {
    do {
      iVar2 = param_1 + (uVar1 + 1) * 8;
      iVar3 = *(int *)(iVar2 + -100);
      bVar4 = local_30 < *(uint *)(iVar2 + -0x68);
      if ((int)((iStack_2c - iVar3) - (uint)bVar4) < 0 ==
          (SBORROW4(iStack_2c,iVar3) != SBORROW4(iStack_2c - iVar3,(uint)bVar4))) {
        (*(code *)(&PTR_ehci_poll_ASS_000181f4)[uVar1])(param_1 + -0x68);
      }
      else {
        FUN_00010bd4(param_1 + -0x68,uVar1,0);
      }
      uVar1 = _find_next_bit_le(&local_24,0xc,uVar1 + 1);
    } while (uVar1 < 0xc);
  }
  return 0;
}

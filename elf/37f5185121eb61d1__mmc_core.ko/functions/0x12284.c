// 功能：实现 mmc_bus_shutdown：清理、释放相关资源或注销对象；调用 printk，根据条件分支处理，读写参数对象字段。
// 名称：mmc_bus_shutdown
// 地址：0x12284
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_bus_shutdown(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + -8);
  if ((*(int *)(param_1 + 0x44) != 0) &&
     (pcVar3 = *(code **)(*(int *)(param_1 + 0x44) + 0x48), pcVar3 != (code *)0x0)) {
    (*pcVar3)(param_1 + -8);
  }
  pcVar3 = *(code **)(*(int *)(iVar4 + 0x22c) + 0x28);
  if ((pcVar3 == (code *)0x0) || (iVar1 = (*pcVar3)(iVar4), iVar1 == 0)) {
    return;
  }
  iVar2 = *(int *)(iVar4 + 0x34);
  if (iVar2 == 0) {
    iVar2 = *(int *)(iVar4 + 0x10);
  }
  printk(&_LC0,iVar2,iVar1);
  return;
}

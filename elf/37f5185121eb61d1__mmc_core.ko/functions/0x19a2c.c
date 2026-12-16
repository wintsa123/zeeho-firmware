// 功能：实现 mmc_gpiod_request_cd_irq：处理相关业务逻辑；调用 gpiod_to_irq、devm_request_threaded_irq，操作全局量 LAB_00019a90，根据条件分支处理，读写参数对象字段。
// 名称：mmc_gpiod_request_cd_irq
// 地址：0x19a2c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_gpiod_request_cd_irq(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;

  iVar5 = param_1[0x8a];
  iVar2 = 0;
  if (iVar5 != 0) {
    iVar2 = param_1[0x89];
  }
  if ((-1 < iVar2) || (*(int *)(iVar5 + 4) == 0)) {
    return;
  }
  iVar1 = gpiod_to_irq();
  iVar2 = iVar1;
  if (-1 < iVar1) {
    uVar3 = param_1[0x5d];
    if ((int)(uVar3 << 0x1a) < 0) {
      param_1[0x89] = 0xffffffea;
      goto LAB_00019a90;
    }
    pcVar4 = *(code **)(iVar5 + 0xc);
    if (pcVar4 == (code *)0x0) {
      pcVar4 = mmc_gpio_cd_irqt;
      *(code **)(iVar5 + 0xc) = mmc_gpio_cd_irqt;
    }
    iVar2 = devm_request_threaded_irq(*param_1,iVar1,0,pcVar4,0x2003,iVar5 + 0x14,param_1);
    if (-1 < iVar2) {
      param_1[0x89] = iVar1;
      return;
    }
  }
  uVar3 = param_1[0x5d];
  param_1[0x89] = iVar2;
LAB_00019a90:
  param_1[0x5d] = uVar3 | 0x20;
  return;
}

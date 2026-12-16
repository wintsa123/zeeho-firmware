// 功能：实现 mmc_gpio_request_cd：处理相关业务逻辑；调用 devm_gpio_request_one、gpio_to_desc、gpiod_set_debounce，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mmc_gpio_request_cd
// 地址：0x19ae0
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_gpio_request_cd(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = param_1[0x8a];
  iVar1 = devm_gpio_request_one(*param_1,param_2,1,iVar3 + 0x14);
  if (-1 < iVar1) {
    if (param_3 != 0) {
      uVar2 = gpio_to_desc(param_2);
      iVar1 = gpiod_set_debounce(uVar2,param_3);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
    *(undefined1 *)(iVar3 + 9) = 1;
    uVar2 = gpio_to_desc(param_2);
    iVar1 = 0;
    *(undefined4 *)(iVar3 + 4) = uVar2;
  }
  return iVar1;
}

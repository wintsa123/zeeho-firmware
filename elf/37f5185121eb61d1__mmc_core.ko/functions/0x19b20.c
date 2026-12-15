// 功能：实现 mmc_gpiod_request_cd：处理相关业务逻辑；调用 devm_gpiod_get_index、gpiod_set_debounce、gpiod_is_active_low，根据条件分支处理，读写参数对象字段。
// 名称：mmc_gpiod_request_cd
// 地址：0x19b20
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

uint mmc_gpiod_request_cd
               (undefined4 *param_1,int param_2,undefined4 param_3,undefined1 param_4,int param_5,
               int param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar4 = param_1[0x8a];
  if (param_2 == 0) {
    param_2 = iVar4 + 0x14;
  }
  uVar1 = devm_gpiod_get_index(*param_1,param_2,param_3,1);
  uVar3 = uVar1;
  if ((uVar1 < 0xfffff001) &&
     ((param_5 == 0 || (uVar3 = gpiod_set_debounce(uVar1,param_5), -1 < (int)uVar3)))) {
    if (param_6 != 0) {
      iVar2 = gpiod_is_active_low(uVar1);
      *(bool *)param_6 = iVar2 == 0;
    }
    uVar3 = 0;
    *(undefined1 *)(iVar4 + 9) = param_4;
    *(uint *)(iVar4 + 4) = uVar1;
  }
  return uVar3;
}

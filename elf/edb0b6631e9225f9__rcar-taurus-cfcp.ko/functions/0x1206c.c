// 功能：设置 property_to_MCU。
// 名称：set_property_to_MCU
// 地址：0x1206c
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4 set_property_to_MCU(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  if (param_2 < 1) {
    return 0;
  }
  puVar4 = (undefined4 *)(param_3 + -4);
  iVar2 = param_1;
  do {
    iVar3 = iVar2 + 0x40;
    uVar1 = get_prop_data_length(iVar2);
    puVar4 = puVar4 + 1;
    send_property(*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 8),*puVar4,uVar1,param_4);
    iVar2 = iVar3;
  } while (iVar3 != param_1 + param_2 * 0x40);
  return 0;
}

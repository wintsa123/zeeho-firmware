// 功能：检查 fields。
// 名称：check_fields
// 地址：0x10ac4
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

undefined4 check_fields(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;

  if (param_2 <= param_3) {
    puVar2 = (undefined4 *)(param_2 * 0x14 + param_1 + 0x214);
    do {
      param_2 = param_2 + 1;
      iVar1 = (*(code *)puVar2[2])(puVar2[1],puVar2[3]);
      if (iVar1 == 0) {
        printk(&_LC3,"check_fields",0x14b,*puVar2,param_4);
        return 0;
      }
      puVar2 = puVar2 + 5;
    } while (param_2 <= param_3);
  }
  return 1;
}

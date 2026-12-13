// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：mnt_optstr_next_option
// 地址：0x1ca44
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_optstr_next_option(int *param_1)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    return 0xffffffea;
  }
  if (*param_1 == 0) {
    return 0xffffffea;
  }
  uVar1 = FUN_0001c614();
  return uVar1;
}

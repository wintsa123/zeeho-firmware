// 功能：实现 mnt_optstr_next_option：处理相关业务逻辑；调用 FUN_0001c614，根据条件分支处理，读写参数对象字段，返回处理结果。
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

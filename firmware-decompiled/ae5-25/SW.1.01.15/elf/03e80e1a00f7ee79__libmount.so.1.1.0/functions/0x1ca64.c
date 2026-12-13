// 功能：功能未能确认；可见计算字符串长度的操作。
// 名称：mnt_optstr_append_option
// 地址：0x1ca64
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_optstr_append_option(int param_1,char *param_2,char *param_3)

{
  size_t sVar1;
  size_t sVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (param_2 == (char *)0x0) {
    return 0;
  }
  uVar3 = 0;
  if (*param_2 != '\0') {
    sVar1 = strlen(param_2);
    sVar2 = 0;
    if (param_3 != (char *)0x0) {
      sVar2 = strlen(param_3);
    }
    uVar3 = FUN_0001c7b0(param_1,param_2,sVar1,param_3,sVar2);
  }
  return uVar3;
}

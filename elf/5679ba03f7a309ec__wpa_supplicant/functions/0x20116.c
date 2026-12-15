// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen，操作全局量 LAB_00020144、LAB_00020148，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020116
// 地址：0x20116
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_00020116(char *param_1,size_t param_2,char *param_3,uint param_4)

{
  uint uVar1;
  size_t sVar2;

  if ((param_1 == (char *)0x0) || (param_3 == (char *)0x0)) {
    return 0;
  }
  if (param_2 == 0) {
    param_2 = strlen(param_1);
  }
  if (*param_1 == '\'') {
    uVar1 = 0;
    if (param_2 == 0) goto LAB_00020144;
    param_1 = param_1 + 1;
    param_2 = param_2 - 1;
  }
  uVar1 = 0;
  while (param_2 != 0) {
    sVar2 = param_2 - 1;
    if (uVar1 == param_4) {
      return 0;
    }
    if (*param_1 == '\'') goto LAB_00020148;
    if (*param_1 == '\\') {
      if (sVar2 == 0) {
        return 0;
      }
      sVar2 = param_2 - 2;
      param_1 = param_1 + 1;
    }
    uVar1 = uVar1 + 1;
    *param_3 = *param_1;
    param_2 = sVar2;
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  }
LAB_00020144:
  if (uVar1 < param_4) {
LAB_00020148:
    *param_3 = '\0';
  }
  return uVar1;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 _rtw_memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000265ec
// 地址：0x265ec
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int FUN_000265ec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  param_1 = param_1 + 0x2595;
  iVar2 = 0;
  while ((*(char *)(param_1 + -1) == '\0' ||
         (iVar1 = _rtw_memcmp(param_1,param_2,6,*(char *)(param_1 + -1),param_4), iVar1 != 1))) {
    iVar2 = iVar2 + 1;
    param_1 = param_1 + 0x40;
    if (iVar2 == 0x10) {
      return -1;
    }
  }
  if (iVar2 == 0x10) {
    return -1;
  }
  return iVar2;
}

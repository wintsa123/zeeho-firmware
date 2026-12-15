// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00073278
// 地址：0x73278
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00073278(int param_1)

{
  char *pcVar1;

  pcVar1 = (char *)(param_1 + -1);
  do {
    pcVar1 = pcVar1 + 1;
    if (*pcVar1 != '\0') {
      return 0;
    }
  } while (pcVar1 != (char *)(param_1 + 0xf));
  return 1;
}

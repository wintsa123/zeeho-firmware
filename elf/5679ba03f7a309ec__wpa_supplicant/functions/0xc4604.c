// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c308c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000c4604
// 地址：0xc4604
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c4604(char *param_1,int param_2)

{
  char *pcVar1;
  int extraout_r2;
  undefined4 extraout_r3;
  uint uVar2;
  undefined8 uVar3;

  pcVar1 = param_1 + param_2;
  for (; (1 < (int)pcVar1 - (int)param_1 &&
         (uVar2 = (uint)(byte)param_1[1], (int)(uVar2 + 1) < (int)pcVar1 - (int)param_1));
      param_1 = param_1 + 2 + uVar2) {
    if ((*param_1 == -0x23) && (3 < uVar2)) {
      uVar3 = FUN_000c308c(param_1 + 2);
      pcVar1 = (char *)((ulonglong)uVar3 >> 0x20);
      if ((int)uVar3 == extraout_r2) {
        return extraout_r3;
      }
    }
  }
  return 0;
}

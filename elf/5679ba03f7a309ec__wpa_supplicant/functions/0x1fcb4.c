// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0001fcb4
// 地址：0x1fcb4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0001fcb4(int param_1)

{
  char cVar1;
  char *pcVar2;

  pcVar2 = (char *)(param_1 + -1);
  do {
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
    if (cVar1 == '\0') {
      return 0;
    }
  } while ((cVar1 != '\n') && (cVar1 != '\r'));
  return 1;
}

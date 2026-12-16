// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fgets、strchr，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000ac564
// 地址：0xac564
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000ac564(FILE *param_1)

{
  char *pcVar1;
  char acStack_10 [8];

  do {
    pcVar1 = fgets(acStack_10,4,param_1);
    if (pcVar1 == (char *)0x0) {
      return 0;
    }
    pcVar1 = strchr(acStack_10,10);
  } while (pcVar1 == (char *)0x0);
  return 1;
}

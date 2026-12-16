// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、strstr，操作全局量 DAT_00032318、DAT_00032330，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017a30
// 地址：0x17a30
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

char * FUN_00017a30(void)

{
  size_t sVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;

  sVar1 = strlen(&DAT_00032318);
  if (sVar1 != 0) {
    iVar4 = DAT_00032330;
    for (puVar3 = DAT_00032334; (undefined4 **)puVar3 != &DAT_00032334;
        puVar3 = (undefined4 *)*puVar3) {
      pcVar2 = strstr((char *)(puVar3 + 2),&DAT_00032318);
      if (pcVar2 != (char *)0x0) {
        if (iVar4 == 0) {
          return (char *)(puVar3 + 2);
        }
        iVar4 = iVar4 + -1;
      }
    }
    DAT_00032330 = 0;
  }
  return (char *)0x0;
}

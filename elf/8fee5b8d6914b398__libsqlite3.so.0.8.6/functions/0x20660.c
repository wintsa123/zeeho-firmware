// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "ROWID"，并访问全局量 DAT_000842d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020660
// 地址：0x20660
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00020660(byte *param_1)

{
  char cVar1;
  uint uVar2;
  byte *pbVar3;
  char *pcVar4;

  uVar2 = (uint)*param_1;
  cVar1 = (&DAT_000842d0)[uVar2];
  if (cVar1 == '_') {
    pbVar3 = &UNK_0007e924;
    do {
      if (uVar2 == 0) {
        return 1;
      }
      param_1 = param_1 + 1;
      uVar2 = (uint)*param_1;
      pbVar3 = pbVar3 + 1;
    } while ((&DAT_000842d0)[uVar2] == (&DAT_000842d0)[*pbVar3]);
  }
  else if (cVar1 == 'r') {
    pcVar4 = "ROWID";
    do {
      if (uVar2 == 0) {
        return 1;
      }
      param_1 = param_1 + 1;
      uVar2 = (uint)*param_1;
      pcVar4 = pcVar4 + 1;
    } while ((&DAT_000842d0)[uVar2] == (&DAT_000842d0)[(byte)*pcVar4]);
  }
  else if (cVar1 == 'o') {
    pbVar3 = &UNK_0007e934;
    do {
      if (uVar2 == 0) {
        return 1;
      }
      param_1 = param_1 + 1;
      uVar2 = (uint)*param_1;
      pbVar3 = pbVar3 + 1;
    } while ((&DAT_000842d0)[uVar2] == (&DAT_000842d0)[*pbVar3]);
  }
  return 0;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fputs、xmlDebugDumpAttr、xmlDebugDumpOneNode，使用字符串 "Node is NULL ! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_000595b8
// 地址：0x595b8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000595b8(FILE *param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  char acStack_74 [100];

  pcVar1 = acStack_74;
  for (iVar2 = 0; (iVar2 < param_3 && (iVar2 != 0x19)); iVar2 = iVar2 + 1) {
    pcVar1[1] = ' ';
    *pcVar1 = ' ';
    pcVar1 = pcVar1 + 2;
  }
  acStack_74[iVar2 * 2 + 1] = '\0';
  acStack_74[iVar2 * 2] = '\0';
  if (param_2 == 0) {
    fputs(acStack_74,param_1);
    pcVar1 = "Node is NULL !\n";
  }
  else {
    if ((*(uint *)(param_2 + 4) & 0xfffffffb) != 9) {
      if (*(uint *)(param_2 + 4) == 2) {
        xmlDebugDumpAttr();
        return;
      }
      xmlDebugDumpOneNode(param_1);
      return;
    }
    fputs(acStack_74,param_1);
    pcVar1 = " /\n";
  }
  fputs(pcVar1,param_1);
  return;
}

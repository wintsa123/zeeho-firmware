// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fputs、fwrite、xmlDebugDumpAttr、xmlDebugDumpOneNode，使用字符串 "Node is NULL ! "，并访问全局量 DAT_000cf594，根据条件分支处理。
// 名称：FUN_000669b8
// 地址：0x669b8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000669b8(FILE *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char acStack_7e [102];

  if (param_3 < 1) {
    iVar1 = 1;
    iVar2 = 0;
  }
  else {
    iVar1 = 1;
    do {
      iVar2 = iVar1;
      acStack_7e[iVar2 * 2 + 1] = ' ';
      acStack_7e[iVar2 * 2] = ' ';
      iVar1 = iVar2 + 1;
    } while (iVar2 < 0x19 && iVar2 < param_3);
    iVar2 = iVar2 * 2;
    iVar1 = iVar2 + 1;
  }
  acStack_7e[iVar1 + 2] = '\0';
  acStack_7e[iVar2 + 2] = '\0';
  if (param_2 == 0) {
    fputs(acStack_7e + 2,param_1);
    fwrite("Node is NULL !\n",1,0xf,param_1);
  }
  else {
    if ((*(uint *)(param_2 + 4) & 0xfffffffb) == 9) {
      fputs(acStack_7e + 2,param_1);
      fwrite(&DAT_000cf594,1,3,param_1);
      return;
    }
    if (*(uint *)(param_2 + 4) == 2) {
      xmlDebugDumpAttr(param_1);
      return;
    }
    xmlDebugDumpOneNode();
  }
  return;
}

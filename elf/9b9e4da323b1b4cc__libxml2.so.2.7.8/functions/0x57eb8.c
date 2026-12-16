// 功能：实现 xmlShellPrintNode：输出日志或调试信息；调用 xmlDocDump、xmlDebugDumpAttrList、xmlElemDump、fputc，根据条件分支处理，读写参数对象字段。
// 名称：xmlShellPrintNode
// 地址：0x57eb8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlShellPrintNode(int param_1)

{
  FILE *__stream;

  __stream = stdout;
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 4) == 9) {
    xmlDocDump(stdout);
  }
  else if (*(int *)(param_1 + 4) == 2) {
    xmlDebugDumpAttrList(stdout,param_1,0);
  }
  else {
    xmlElemDump(stdout,*(undefined4 *)(param_1 + 0x20),param_1);
  }
  fputc(10,__stream);
  return;
}

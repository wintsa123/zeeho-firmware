// 功能：实现 xmlRelaxNGDumpTree：输出日志或调试信息；调用 xmlDocDump、fwrite，使用字符串 "RelaxNG empty or failed to compile "，根据条件分支处理，读写参数对象字段。
// 名称：xmlRelaxNGDumpTree
// 地址：0xb53a4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlRelaxNGDumpTree(FILE *param_1,int param_2)

{
  char *__ptr;
  size_t __n;

  if (param_1 == (FILE *)0x0) {
    return;
  }
  if (param_2 == 0) {
    __n = 0x23;
    __ptr = "RelaxNG empty or failed to compile\n";
  }
  else {
    if (*(int *)(param_2 + 8) != 0) {
      xmlDocDump();
      return;
    }
    __n = 0xc;
    __ptr = "no document\n";
  }
  fwrite(__ptr,1,__n,param_1);
  return;
}

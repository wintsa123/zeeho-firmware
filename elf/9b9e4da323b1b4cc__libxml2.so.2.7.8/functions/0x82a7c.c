// 功能：实现 xmlSchemaDump：输出日志或调试信息；调用 fputs、fprintf、fputc、FUN_00077660、xmlHashScan，使用字符串 "Schemas: NULL "，并访问全局量 DAT_0007792d，根据条件分支处理。
// 名称：xmlSchemaDump
// 地址：0x82a7c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSchemaDump(FILE *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  char *__s;

  if (param_1 == (FILE *)0x0) {
    return;
  }
  if (param_2 == (int *)0x0) {
    fputs("Schemas: NULL\n",param_1);
    return;
  }
  fputs("Schemas: ",param_1);
  if (*param_2 == 0) {
    fputs("no name, ",param_1);
  }
  else {
    fprintf(param_1,"%s, ");
  }
  __s = (char *)param_2[1];
  if (__s == (char *)0x0) {
    __s = "no target namespace";
  }
  fputs(__s,param_1);
  fputc(10,param_1);
  if (param_2[5] != 0) {
    FUN_00077660(param_1);
  }
  xmlHashScan(param_2[7],0x776ad,param_1);
  xmlHashScanFull(param_2[10],&DAT_0007792d,param_1,param_4);
  return;
}

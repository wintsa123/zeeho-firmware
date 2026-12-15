// 功能：实现 xmlSchemaDump：输出日志或调试信息；调用 fwrite、fprintf、fputs、fputc、FUN_0008c368，使用字符串 "Schemas: NULL "，并访问全局量 DAT_0008c721，根据条件分支处理。
// 名称：xmlSchemaDump
// 地址：0x99380
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSchemaDump(FILE *param_1,undefined4 *param_2)

{
  char *__s;

  if (param_1 == (FILE *)0x0) {
    return;
  }
  if (param_2 == (undefined4 *)0x0) {
    fwrite("Schemas: NULL\n",1,0xe,param_1);
    return;
  }
  fwrite("Schemas: ",1,9,param_1);
  if ((char *)*param_2 == (char *)0x0) {
    fwrite("no name, ",1,9,param_1);
    __s = (char *)param_2[1];
  }
  else {
    fprintf(param_1,"%s, ",(char *)*param_2);
    __s = (char *)param_2[1];
  }
  if (__s == (char *)0x0) {
    fwrite("no target namespace",1,0x13,param_1);
  }
  else {
    fputs(__s,param_1);
  }
  fputc(10,param_1);
  if (param_2[5] != 0) {
    FUN_0008c368(param_1);
  }
  xmlHashScan(param_2[7],0x8c3c9,param_1);
  xmlHashScanFull(param_2[10],&DAT_0008c721,param_1);
  return;
}

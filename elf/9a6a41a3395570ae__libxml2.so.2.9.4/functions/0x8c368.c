// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 xmlNodeGetContent、fwrite、fprintf，使用字符串 "Annot: empty "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008c368
// 地址：0x8c368
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008c368(FILE *param_1,int param_2)

{
  char *param2;

  if (param_2 == 0) {
    return;
  }
  param2 = (char *)xmlNodeGetContent(*(undefined4 *)(param_2 + 4));
  if (param2 == (char *)0x0) {
    fwrite("  Annot: empty\n",1,0xf,param_1);
    return;
  }
  fprintf(param_1,"  Annot: %s\n",param2);
  (*xmlFree)(param2);
  return;
}

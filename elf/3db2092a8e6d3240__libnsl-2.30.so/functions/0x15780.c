// 功能：实现 nis_perror：处理相关业务逻辑；调用 FUN_00015754、fprintf，使用字符串 "%s: %s "，并访问全局量 DAT_0001aa48，根据条件分支处理。
// 名称：nis_perror
// 地址：0x15780
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void nis_perror(nis_error __status,char *__label)

{
  FILE *__stream;
  undefined *puVar1;

  __stream = stderr;
  if (__status < (NIS_FOREIGNNS|NIS_INVALIDOBJ)) {
    puVar1 = (undefined *)FUN_00015754();
  }
  else {
    puVar1 = &DAT_0001aa48;
  }
  fprintf(__stream,"%s: %s\n",__label,puVar1);
  return;
}

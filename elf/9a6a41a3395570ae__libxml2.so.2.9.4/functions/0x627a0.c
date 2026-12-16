// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fwrite、fprintf、fputc，使用字符串 "Entity is NULL"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000627a0
// 地址：0x627a0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000627a0(int param_1,undefined4 *param_2)

{
  if (param_1 == 0) {
    if (param_2[0x1f] == 0) {
      fwrite("Entity is NULL",1,0xe,(FILE *)*param_2);
      return;
    }
  }
  else if (param_2[0x1f] == 0) {
    fprintf((FILE *)*param_2,"%s : ",*(char **)(param_1 + 8));
    switch(*(undefined4 *)(param_1 + 0x30)) {
    case 1:
      fwrite("INTERNAL GENERAL, ",1,0x12,(FILE *)*param_2);
      break;
    case 2:
      fwrite("EXTERNAL PARSED, ",1,0x11,(FILE *)*param_2);
      break;
    case 3:
      fwrite("EXTERNAL UNPARSED, ",1,0x13,(FILE *)*param_2);
      break;
    case 4:
      fwrite("INTERNAL PARAMETER, ",1,0x14,(FILE *)*param_2);
      break;
    case 5:
      fwrite("EXTERNAL PARAMETER, ",1,0x14,(FILE *)*param_2);
      break;
    default:
      switchD_00062912::default(param_2,0x1394,"Unknown entity type %d\n");
    }
    if (*(char **)(param_1 + 0x34) != (char *)0x0) {
      fprintf((FILE *)*param_2,"ID \"%s\"",*(char **)(param_1 + 0x34));
    }
    if (*(char **)(param_1 + 0x38) != (char *)0x0) {
      fprintf((FILE *)*param_2,"SYSTEM \"%s\"",*(char **)(param_1 + 0x38));
    }
    if (*(char **)(param_1 + 0x24) != (char *)0x0) {
      fprintf((FILE *)*param_2,"\n orig \"%s\"",*(char **)(param_1 + 0x24));
    }
    if ((*(int *)(param_1 + 4) != 1) && (*(char **)(param_1 + 0x28) != (char *)0x0)) {
      fprintf((FILE *)*param_2,"\n content \"%s\"",*(char **)(param_1 + 0x28));
    }
    fputc(10,(FILE *)*param_2);
    return;
  }
  return;
}

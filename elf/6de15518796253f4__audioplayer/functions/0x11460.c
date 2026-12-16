// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、fopen、puts、fseek、ftell，使用字符串 "read_file:%s "，根据条件分支处理，返回处理结果。
// 名称：FUN_00011460
// 地址：0x11460
// 组件：audioplayer
// 反编译器：Ghidra 12.2

size_t FUN_00011460(char *param_1,void *param_2)

{
  FILE *__stream;
  size_t __n;
  size_t sVar1;

  printf("read_file:%s\n",param_1);
  __stream = fopen(param_1,"rb");
  if (__stream == (FILE *)0x0) {
    puts("fopen error");
    return 0xffffffff;
  }
  fseek(__stream,0,2);
  __n = ftell(__stream);
  rewind(__stream);
  sVar1 = fread(param_2,1,__n,__stream);
  if (__n == sVar1) {
    printf("read result:%d\n",__n);
    fclose(__stream);
    return __n;
  }
  puts("fread error");
  return 0xffffffff;
}

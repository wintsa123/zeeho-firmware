// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、strlen、ffurl_write、FUN_0003e9e8，使用字符串 "RETR %s\r "，并访问全局量 DAT_000b36a4，根据条件分支处理。
// 名称：FUN_0003ebd4
// 地址：0x3ebd4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0003ebd4(int param_1)

{
  size_t sVar1;
  int iVar2;
  char acStack_410 [1028];

  snprintf(acStack_410,0x400,"RETR %s\r\n",(char *)(param_1 + 0x69c));
  sVar1 = strlen(acStack_410);
  iVar2 = ffurl_write(*(undefined4 *)(param_1 + 4),acStack_410,sVar1);
  if ((iVar2 < 1) || (iVar2 = FUN_0003e9e8(param_1,0,&DAT_000b36a4), iVar2 != 0x96)) {
    return 0xfffffffb;
  }
  *(undefined4 *)(param_1 + 0x16bc) = 2;
  return 0;
}

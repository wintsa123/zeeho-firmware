// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003a7c0、FUN_00038fac、FUN_0003904c、strncpy、FUN_00039000，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00039210
// 地址：0x39210
// 组件：as_server
// 反编译器：Ghidra 12.2

char * FUN_00039210(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  size_t sVar2;
  char *__dest;
  undefined1 local_d4;
  char acStack_d3 [199];

  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioDump.cpp","_init",0x7d,
                 "Invalid stream name.\n");
    return (char *)0x0;
  }
  iVar1 = FUN_00038fac();
  if (iVar1 == 0) {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioDump.cpp","_init",0x81,
                 "This dump is needless:%d.\n",param_2);
    return (char *)0x0;
  }
  FUN_0003904c();
  local_d4 = (undefined1)param_2;
  strncpy(acStack_d3,param_3,0x40);
  iVar1 = FUN_00039000(&local_d4);
  __dest = (char *)0x0;
  if (iVar1 != 0) {
    sVar2 = strlen((char *)(iVar1 + 0x41));
    __dest = operator_new__(sVar2 + 1);
    strcpy(__dest,(char *)(iVar1 + 0x41));
  }
  FUN_000391d0();
  return __dest;
}

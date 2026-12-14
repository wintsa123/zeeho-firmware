// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vfprintf、fputc，使用字符串 "added inotify watch for %s [fd=%d]"。
// 名称：FUN_00030d30
// 地址：0x30d30
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00030d30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vfprintf(stderr," added inotify watch for %s [fd=%d]",&uStack_c);
  fputc(10,stderr);
  return;
}

// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf，使用字符串 "\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN "，并访问全局量 DAT_0002812c，根据条件分支处理。
// 名称：FUN_000127ce
// 地址：0x127ce
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_000127ce(int param_1)

{
  undefined4 uVar1;

  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m IN\n","mm_fetch.cpp","takeRecordDeltaConditionAway",0xac
          );
  }
  uVar1 = **(undefined4 **)(param_1 + 0x14);
  **(undefined4 **)(param_1 + 0x14) = 0;
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m OUT, ret=%d\n","mm_fetch.cpp",
           "takeRecordDeltaConditionAway",0xb1,uVar1);
  }
  return uVar1;
}

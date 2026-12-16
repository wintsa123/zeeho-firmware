// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 vsnprintf，操作全局量 DAT_00048ef8，根据条件分支处理。
// 名称：FUN_0001f620
// 地址：0x1f620
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void FUN_0001f620(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (coex_log_enable != '\0') {
    uStack_c = param_2;
    uStack_8 = param_3;
    uStack_4 = param_4;
    vsnprintf(&DAT_00048ef8,0x3f4,param_1,&uStack_c);
  }
  return;
}

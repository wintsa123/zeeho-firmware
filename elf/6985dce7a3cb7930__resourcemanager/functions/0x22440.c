// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 __android_log_print，使用字符串 "ResourceManager"，并访问全局量 DAT_0003fc7c，根据条件分支处理。
// 名称：FUN_00022440
// 地址：0x22440
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00022440(undefined4 *param_1)

{
  *param_1 = &DAT_0003fc7c;
  if (*(char *)(param_1 + 2) != '\0') {
    __android_log_print(5,"ResourceManager","Thread %lx went out of scope while running!",param_1[1]
                       );
  }
  return param_1;
}

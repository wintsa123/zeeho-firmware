// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00024f7a、fprintf、printf，使用字符串 "%ld.%06u:"，并访问全局量 DAT_0017244c，根据条件分支处理。
// 名称：FUN_00020458
// 地址：0x20458
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00020458(long param_1,uint param_2)

{
  long local_10;
  uint uStack_c;

  if (DAT_0017244c != 0) {
    local_10 = param_1;
    uStack_c = param_2;
    FUN_00024f7a(&local_10);
    if (((DAT_00172450 == (FILE *)0x0) ||
        (fprintf(DAT_00172450,"%ld.%06u: ",local_10,uStack_c), DAT_00172450 == (FILE *)0x0)) &&
       (DAT_00172454 == 0)) {
      printf("%ld.%06u: ",local_10,uStack_c);
    }
  }
  return;
}

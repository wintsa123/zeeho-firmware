// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、exit，使用字符串 "%s ERROR: Pull error, data_len %u < len %u "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001134c
// 地址：0x1134c
// 组件：chipcheck
// 反编译器：Ghidra 12.2

undefined4 FUN_0001134c(int param_1,uint param_2)

{
  if (*(uint *)(param_1 + 4) < param_2) {
    printf("%s ERROR: Pull error, data_len %u < len %u\n","Feasycom",*(uint *)(param_1 + 4),param_2)
    ;
                    /* WARNING: Subroutine does not return */
    exit(1);
  }
  *(uint *)(param_1 + 4) = *(int *)(param_1 + 4) - param_2;
  *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) + param_2;
  return *(undefined4 *)(param_1 + 8);
}

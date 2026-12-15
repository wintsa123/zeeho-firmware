// 功能：CBC 填充校验辅助：在 param_4+3 不超过长度时计算首尾字节及循环累积掩码，再调用 FUN_004fc0ac 对末尾 param_4 字节做掩码异或，用于常量时间处理填充。
// 名称：FUN_004fc112
// 地址：0x4fc112
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004fc112(undefined4 param_1,byte *param_2,uint param_3,int param_4)

{
  uint local_10;
  byte local_9;

  if (param_4 + 3U <= param_3) {
    local_9 = *param_2 | param_2[1] ^ 2 | (param_2 + (param_3 - param_4))[-1];
    for (local_10 = 2; local_10 < (param_3 - param_4) - 1; local_10 = local_10 + 1) {
      local_9 = (byte)(param_2[local_10] - 1 >> 8) | local_9;
    }
    FUN_004fc0ac(param_1,param_2 + (param_3 - param_4),param_4,local_9);
  }
  return 0;
}

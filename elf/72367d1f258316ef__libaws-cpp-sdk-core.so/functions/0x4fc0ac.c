// 功能：按掩码对两段缓冲执行异或：循环 param_3 字节，把 param_1 与 param_2 对应字节异或后，仅在 param_4 等于 0xff 时写回 param_1，返回 0。
// 名称：FUN_004fc0ac
// 地址：0x4fc0ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004fc0ac(int param_1,int param_2,uint param_3,byte param_4)

{
  uint local_c;

  for (local_c = 0; local_c < param_3; local_c = local_c + 1) {
    *(byte *)(local_c + param_1) =
         (byte)(param_4 - 1 >> 8) & (*(byte *)(local_c + param_1) ^ *(byte *)(local_c + param_2)) ^
         *(byte *)(local_c + param_1);
  }
  return 0;
}

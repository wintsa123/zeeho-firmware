// 功能：查询扩展类型是否属于后量子/高版本类别：命中 DAT_00685268 表项时返回标志第 3 位；否则遍历连接扩展数组，若某扩展内部版本字节 +0x30 大于 0x21 则返回 1。
// 名称：FUN_004d510c
// 地址：0x4d510c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_004d510c(int param_1)

{
  byte *pbVar1;
  byte local_a;
  byte local_9;

  if (param_1 != 0) {
    local_9 = 0;
    while (*(int *)(&DAT_00685268 + (uint)local_9 * 0xc) != 0) {
      if (param_1 == *(int *)(&DAT_0068526c + (uint)local_9 * 0xc)) {
        return ((byte)(&DAT_00685270)[(uint)local_9 * 0xc] & 7) >> 2;
      }
      local_9 = local_9 + 1;
    }
    pbVar1 = *(byte **)(param_1 + 4);
    if (pbVar1 != (byte *)0x0) {
      for (local_a = 0; local_a < *pbVar1; local_a = local_a + 1) {
        if (0x21 < *(byte *)(*(int *)((uint)local_a * 4 + *(int *)(pbVar1 + 4)) + 0x30)) {
          return 1;
        }
      }
    }
  }
  return 0;
}

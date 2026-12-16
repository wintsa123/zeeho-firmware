// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __ctype_b_loc，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_000a5ff6
// 地址：0xa5ff6
// 组件：adbd
// 反编译器：Ghidra 12.2

byte * FUN_000a5ff6(byte *param_1)

{
  byte bVar1;
  ushort **ppuVar2;
  byte *local_c;

  local_c = param_1;
  while( true ) {
    bVar1 = *local_c;
    if (bVar1 == 0) {
      return (byte *)0x0;
    }
    if (bVar1 == 0x22) break;
    ppuVar2 = __ctype_b_loc();
    if (((*ppuVar2)[bVar1] & 0x2000) == 0) {
      return local_c;
    }
    local_c = local_c + 1;
  }
  if (local_c[1] == 0) {
    return (byte *)0x0;
  }
  return local_c + 1;
}

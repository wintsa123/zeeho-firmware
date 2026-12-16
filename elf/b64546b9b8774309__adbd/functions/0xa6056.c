// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、__ctype_b_loc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a6056
// 地址：0xa6056
// 组件：adbd
// 反编译器：Ghidra 12.2

byte * FUN_000a6056(byte *param_1)

{
  byte bVar1;
  size_t sVar2;
  ushort **ppuVar3;
  byte *local_c;

  if (param_1 != (byte *)0x0) {
    sVar2 = strlen((char *)param_1);
    for (local_c = param_1 + (sVar2 - 1); param_1 <= local_c; local_c = local_c + -1) {
      bVar1 = *local_c;
      if (bVar1 == 0x22) {
        if (param_1 == local_c + -1) {
          return (byte *)0x0;
        }
        *local_c = 0;
        return param_1;
      }
      ppuVar3 = __ctype_b_loc();
      if (((*ppuVar3)[bVar1] & 0x2000) == 0) {
        return param_1;
      }
      *local_c = 0;
    }
  }
  return (byte *)0x0;
}

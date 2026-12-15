// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x3ea。
// 名称：FUN_000317d0
// 地址：0x317d0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

byte FUN_000317d0(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  char cVar2;

  cVar2 = '\0';
  for (; param_2 < 400; param_2 = param_2 * 2) {
    cVar2 = cVar2 + '\x01';
  }
  if (param_1 == 1000) {
    bVar1 = ((char)param_3 + -0x4d) * ' ' | (cVar2 + -2) * '\b';
  }
  else if (param_1 == 0x3ea) {
    bVar1 = cVar2 << 3 | (byte)((param_3 - 0x44eU & ~((int)(param_3 - 0x44eU) >> 0x1f)) << 5) | 0x80
    ;
  }
  else {
    bVar1 = (cVar2 + -2) * '\b' | (char)param_3 * '\x10' | 0x60;
  }
  if (param_4 == 2) {
    bVar1 = bVar1 | 4;
  }
  return bVar1;
}

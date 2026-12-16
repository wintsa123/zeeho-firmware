// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QChar::toUpper，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41501cfa
// 地址：0x41501cfa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_41501cfa(int param_1,ushort param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = (uint)*(ushort *)(param_1 + 0xe);
  uVar3 = (uint)param_2;
  if ((uVar3 < uVar2) || ((uVar2 + 10 & 0xffff) <= uVar3)) {
    if (9 < uVar3 - 0x30) {
      if (*(ushort *)(param_1 + 0x12) == uVar3) {
        return 0x2b;
      }
      if (uVar3 == 0x2b) {
        return 0x2b;
      }
      if (*(ushort *)(param_1 + 0x10) != uVar3) {
        if (uVar3 == 0x2d) {
          return 0x2d;
        }
        if (uVar3 != 0x2212) {
          if (*(ushort *)(param_1 + 6) == uVar3) {
            return 0x2e;
          }
          if (*(ushort *)(param_1 + 8) != uVar3) {
            if ((*(ushort *)(param_1 + 0x14) == uVar3) ||
               (uVar1 = QChar::toUpper((uint)*(ushort *)(param_1 + 0x14)), uVar3 == uVar1)) {
              return 0x65;
            }
            if ((*(short *)(param_1 + 8) != 0xa0) || (uVar3 != 0x20)) {
              return 0;
            }
          }
          return 0x2c;
        }
      }
      return 0x2d;
    }
  }
  else {
    uVar3 = (uVar3 + 0x30) - uVar2;
  }
  return uVar3 & 0xff;
}

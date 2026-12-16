// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_4151dd6c
// 地址：0x4151dd6c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4151dd6c(short *param_1)

{
  ushort *puVar1;
  uint uVar2;
  ushort *puVar3;

  if ((ushort)(*param_1 - 0x30U) < 10) {
    puVar3 = (ushort *)(param_1 + 1);
    do {
      puVar1 = puVar3;
      puVar3 = puVar1 + 1;
      uVar2 = (uint)*puVar1;
    } while (uVar2 - 0x30 < 10);
    if (uVar2 == 0x7d) {
      return true;
    }
    if (uVar2 == 0x2c) {
      if (puVar1[1] == 0x7d) {
        return true;
      }
      if (puVar1[1] - 0x30 < 10) {
        do {
          puVar3 = puVar3 + 1;
        } while (*puVar3 - 0x30 < 10);
        return *puVar3 == 0x7d;
      }
    }
  }
  return false;
}

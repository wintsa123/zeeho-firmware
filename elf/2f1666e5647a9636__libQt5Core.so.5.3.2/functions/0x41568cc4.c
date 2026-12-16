// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffdf。
// 名称：FUN_41568cc4
// 地址：0x41568cc4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41568cc4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  iVar1 = 0;
  if (param_2 < 0x40) {
    for (; iVar1 < param_2; iVar1 = iVar1 + 1) {
      uVar2 = (uint)*(ushort *)(param_1 + iVar1 * 2);
      if (uVar2 == 0x2d) {
        if (iVar1 == 0) {
          return 0;
        }
        if (iVar1 == param_2 + -1) {
          return 0;
        }
      }
      else if (((9 < uVar2 - 0x30) && (0x19 < (uVar2 & 0xffffffdf) - 0x41)) && (uVar2 != 0x5f)) {
        return 0;
      }
    }
    iVar1 = 1;
  }
  return iVar1;
}

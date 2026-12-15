// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41595fca
// 地址：0x41595fca
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41595fca(undefined4 *param_1,short *param_2)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;

  iVar4 = 4;
  *param_2 = 0;
  do {
    pbVar2 = (byte *)*param_1;
    *param_1 = pbVar2 + 1;
    uVar1 = (uint)*pbVar2;
    uVar3 = uVar1 - 0x30;
    if (9 < uVar3) {
      if (uVar1 - 0x61 < 6) {
        uVar3 = uVar1 - 0x57;
      }
      else {
        if (5 < uVar1 - 0x41) {
          return 0;
        }
        uVar3 = uVar1 - 0x37;
      }
    }
    iVar4 = iVar4 + -1;
    *param_2 = (short)uVar3 + *param_2 * 0x10;
  } while (iVar4 != 0);
  return 1;
}

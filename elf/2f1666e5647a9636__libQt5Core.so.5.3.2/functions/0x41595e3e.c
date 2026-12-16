// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_41595e3e
// 地址：0x41595e3e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41595e3e(undefined4 *param_1,short *param_2)

{
  ushort *puVar1;
  ushort *puVar3;
  ushort *puVar2;
  uint uVar4;
  uint uVar5;

  puVar1 = (ushort *)*param_1;
  *param_2 = 0;
  puVar2 = puVar1;
  do {
    puVar3 = puVar2 + 1;
    uVar5 = (uint)*puVar2;
    uVar4 = uVar5 - 0x30;
    if (9 < uVar4) {
      if (uVar5 - 0x61 < 6) {
        uVar4 = uVar5 - 0x57;
      }
      else {
        if (5 < uVar5 - 0x41) {
          *param_1 = puVar3;
          return 0;
        }
        uVar4 = uVar5 - 0x37;
      }
    }
    *param_2 = (short)uVar4 + *param_2 * 0x10;
    puVar2 = puVar3;
  } while (puVar3 != puVar1 + 4);
  *param_1 = puVar3;
  return 1;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_41660e34，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4154a334
// 地址：0x4154a334
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4154a334(int param_1,int param_2,int param_3,undefined1 *param_4)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;

  uVar3 = (uint)*(ushort *)(param_1 + param_2 * 2);
  if ((uVar3 - 0xf40 < 0x80) && ((&DAT_41660e34)[uVar3] == '\x01')) {
    bVar2 = 1;
    iVar4 = 1;
    while (((iVar4 < param_3 - param_2 &&
            (uVar3 = (uint)*(ushort *)(param_1 + param_2 * 2 + iVar4 * 2), uVar3 - 0xf40 < 0x80)) &&
           ((bVar1 = (&DAT_41660e34)[uVar3], 3 < bVar1 ||
            ((1 < bVar1 && (bVar5 = bVar2 != 3, bVar2 = bVar1, bVar5))))))) {
      iVar4 = iVar4 + 1;
    }
  }
  else {
    iVar4 = 1;
  }
  *param_4 = 0;
  return iVar4 + param_2;
}

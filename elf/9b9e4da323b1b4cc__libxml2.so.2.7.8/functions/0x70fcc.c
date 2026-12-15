// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00070fcc
// 地址：0x70fcc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00070fcc(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;

  bVar1 = false;
  iVar2 = 0;
  while( true ) {
    uVar3 = *(byte *)*param_1 - 0x30;
    if (9 < (uVar3 & 0xff)) break;
    bVar1 = true;
    iVar2 = iVar2 * 10 + uVar3;
    *param_1 = (byte *)*param_1 + 1;
  }
  if (!bVar1) {
    iVar2 = -1;
  }
  return iVar2;
}

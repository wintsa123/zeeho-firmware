// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00021944
// 地址：0x21944
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00021944(int *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *param_1;
  do {
    bVar1 = *param_2;
    if (bVar1 == 0) {
      *param_1 = iVar2 + 1;
      return 1;
    }
    uVar3 = (uint)*(byte *)(iVar2 + 1);
    if ((uVar3 - 0x41 & 0xff) < 0x1a) {
      uVar3 = uVar3 + 0x20;
    }
    param_2 = param_2 + 1;
    iVar2 = iVar2 + 1;
  } while (uVar3 == bVar1);
  return 0;
}

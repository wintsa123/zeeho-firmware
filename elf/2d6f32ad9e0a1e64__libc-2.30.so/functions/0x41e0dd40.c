// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41e0dd40
// 地址：0x41e0dd40
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

bool FUN_41e0dd40(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  pbVar4 = (byte *)*param_1;
  iVar2 = *(int *)((undefined *)0x14 + iVar2);
  while( true ) {
    bVar1 = *pbVar4;
    iVar3 = (int)(short)(ushort)bVar1;
    if (-1 < (int)((uint)*(ushort *)(iVar2 + iVar3 * 2) << 0x12)) break;
    pbVar4 = pbVar4 + 1;
    *param_1 = pbVar4;
  }
  bVar5 = bVar1 != 0x2d;
  while ((bVar1 != 0 &&
         (pbVar4 = pbVar4 + 1, -1 < (int)((uint)*(ushort *)(iVar2 + iVar3 * 2) << 0x1c)))) {
    *param_1 = pbVar4;
    bVar1 = *pbVar4;
    iVar3 = (int)(short)(ushort)bVar1;
  }
  return bVar5;
}

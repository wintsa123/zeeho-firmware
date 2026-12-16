// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xffff、0x7fff、0xf000。
// 名称：FUN_4201f390
// 地址：0x4201f390
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201f390(ushort *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  bVar1 = *param_2;
  uVar5 = *(undefined4 *)(param_2 + 4);
  iVar2 = *(int *)(param_2 + 8);
  uVar4 = *(undefined4 *)(param_2 + 0xc);
  uVar3 = *(undefined4 *)(param_2 + 0x10);
  param_1[0] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(param_1 + 2) = uVar5;
  *(int *)(param_1 + 4) = iVar2 + 1;
  *(undefined4 *)(param_1 + 6) = uVar4;
  *(undefined4 *)(param_1 + 8) = uVar3;
  param_1[0xc] = 0xffff;
  param_1[0xd] = 0x7fff;
  *param_1 = *param_1 & 0xf000 | bVar1 | 0xe00;
  return;
}

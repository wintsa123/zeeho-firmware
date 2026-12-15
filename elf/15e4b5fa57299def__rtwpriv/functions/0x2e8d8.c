// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffffff、0xfffffffe。
// 名称：FUN_0002e8d8
// 地址：0x2e8d8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002e8d8(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;

  puVar1 = (undefined4 *)*param_1;
  while( true ) {
    if (puVar1 == param_1 + 1) {
      return (undefined4 *)0x0;
    }
    uVar3 = *(uint *)(param_2 + 0x14);
    uVar2 = puVar1[5];
    bVar5 = uVar3 < uVar2;
    bVar4 = uVar3 != uVar2;
    if (uVar3 <= uVar2) {
      uVar3 = 0;
    }
    if (!bVar5 && bVar4) {
      uVar3 = 1;
    }
    if (bVar5) {
      uVar3 = uVar3 - 1;
    }
    if (uVar3 == 0) break;
    if (uVar3 == 0xffffffff) {
      puVar1 = (undefined4 *)puVar1[2];
    }
    else {
      puVar1 = (undefined4 *)(puVar1[3] & 0xfffffffe);
    }
  }
  return puVar1;
}

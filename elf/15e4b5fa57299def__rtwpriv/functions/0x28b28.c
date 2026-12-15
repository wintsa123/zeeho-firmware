// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00028b28
// 地址：0x28b28
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

undefined4 FUN_00028b28(int param_1,uint *param_2,int *param_3,undefined4 *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  uVar1 = *param_2;
  iVar2 = uVar1 << 3;
  while( true ) {
    if ((uint)(1 << (*(int *)(param_1 + 0xc) + 3U & 0xff)) <= uVar1) {
      return 1;
    }
    uVar1 = uVar1 + 1;
    iVar3 = *(int *)(*(int *)(param_1 + 0x18) + iVar2);
    if (iVar3 != 0) break;
    iVar2 = iVar2 + 8;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar3;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(iVar2 + *(int *)(param_1 + 0x18) + 4);
  }
  *param_2 = uVar1;
  return 0;
}

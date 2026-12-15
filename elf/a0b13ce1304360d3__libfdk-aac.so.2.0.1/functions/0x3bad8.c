// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000b945c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0003bad8
// 地址：0x3bad8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined * FUN_0003bad8(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = 1;
  iVar2 = 0;
  while( true ) {
    if (param_1 == iVar1) {
      return &DAT_000b945c + iVar2 * 0x10;
    }
    iVar2 = iVar2 + 1;
    if (iVar2 == 0xc) break;
    iVar1 = *(int *)(&DAT_000b945c + iVar2 * 0x10);
  }
  return (undefined *)0x0;
}

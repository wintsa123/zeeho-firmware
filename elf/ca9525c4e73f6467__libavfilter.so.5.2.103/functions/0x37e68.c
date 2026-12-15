// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fd80、FUN_00040048、FUN_0003fffc、FUN_00040020、FUN_0003fff4，操作全局量 DAT_00082ce8、DAT_00082cf0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00037e68
// 地址：0x37e68
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00037e68(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = **(int **)(param_1 + 0x10);
  iVar3 = **(int **)(param_1 + 0x20);
  iVar1 = FUN_0003fd80(&DAT_00082ce8);
  if (iVar1 != 0) {
    FUN_00040048(iVar1,iVar2 + 0x44);
    iVar1 = FUN_0003fffc();
    if (iVar1 != 0) {
      FUN_00040020(iVar1,iVar2 + 0x54);
      iVar1 = FUN_0003fff4();
      if (iVar1 != 0) {
        FUN_00040048(iVar1,iVar2 + 0x4c);
        iVar1 = FUN_0003fd80(&DAT_00082cf0);
        if (iVar1 != 0) {
          FUN_00040048(iVar1,iVar3 + 0x40);
          return 0;
        }
      }
    }
  }
  return 0xfffffff4;
}

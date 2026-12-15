// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003fffc、FUN_00040188、FUN_0003fd80、FUN_000402b8、FUN_0003fff4，操作全局量 DAT_0007eaa8，根据条件分支处理，返回处理结果。
// 名称：FUN_0002ab10
// 地址：0x2ab10
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ab10(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_0003fffc();
  if (iVar1 != 0) {
    FUN_00040188(param_1,iVar1);
    iVar1 = FUN_0003fd80(&DAT_0007eaa8);
    if (iVar1 != 0) {
      FUN_000402b8(param_1,iVar1);
      iVar1 = FUN_0003fff4();
      if (iVar1 != 0) {
        FUN_00040220(param_1,iVar1);
        return 0;
      }
    }
  }
  return 0xfffffff4;
}

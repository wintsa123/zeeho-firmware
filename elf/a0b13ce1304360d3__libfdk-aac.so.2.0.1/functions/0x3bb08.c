// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003bad8，操作全局量 LAB_0003bb2e、DAT_000b9460，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003bb08
// 地址：0x3bb08
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined1 * FUN_0003bb08(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (*param_1 == 0) {
    iVar1 = 0;
    iVar2 = 1;
    while (param_2 != iVar2) {
      iVar1 = iVar1 + 1;
      if (iVar1 == 0xc) {
        iVar1 = -1;
        goto LAB_0003bb2e;
      }
      iVar2 = *(int *)(&DAT_000b9460 + iVar1 * 0x10);
    }
    iVar1 = *(int *)(&DAT_000b945c + iVar1 * 0x10);
LAB_0003bb2e:
    *param_1 = iVar1;
  }
  else {
    iVar1 = FUN_0003bad8();
    if (*(int *)(iVar1 + 4) != param_2) {
      return &DAT_000030e0;
    }
    iVar1 = *param_1;
  }
  if (iVar1 == -1) {
    return &DAT_000030e0;
  }
  return (undefined1 *)0x0;
}

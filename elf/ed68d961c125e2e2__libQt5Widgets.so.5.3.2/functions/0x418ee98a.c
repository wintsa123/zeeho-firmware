// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186e0fe、FUN_418eddca、FUN_418ec80c、FUN_418d6bc2、FUN_418ec7fc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418ee98a
// 地址：0x418ee98a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ee98a(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;

  iVar1 = FUN_4186e0fe(param_1 + 0x10c);
  if (iVar1 == 0) {
    FUN_418eddca(param_1);
    iVar2 = FUN_418ec80c(param_1 + 0xe4);
    for (iVar1 = 0; iVar1 < iVar2; iVar1 = iVar1 + 1) {
      iVar3 = FUN_418d6bc2(*(int *)(param_1 + 0x108) +
                           *(int *)(*(int *)(param_1 + 0x108) + 0xc) + iVar1 * 0x10);
      if (iVar3 == 0) {
        puVar4 = (undefined4 *)FUN_418ec7fc(param_1 + 0xe4,iVar1);
        FUN_418ee438(param_1,*puVar4,0,0);
        return;
      }
    }
  }
  return;
}

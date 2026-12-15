// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001cfac、QListData::detach、FUN_0001da56，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001e9b0
// 地址：0x1e9b0
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int * FUN_0001e9b0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  *param_1 = *param_2;
  iVar1 = FUN_0001cfac();
  if (iVar1 == 0) {
    QListData::detach((int)param_1);
    iVar1 = *param_1;
    FUN_0001da56(iVar1 + 0x10 + *(int *)(iVar1 + 8) * 4,iVar1 + 0x10 + *(int *)(iVar1 + 0xc) * 4,
                 *param_2 + 0x10 + *(int *)(*param_2 + 8) * 4,*(int *)(iVar1 + 8),param_4);
  }
  return param_1;
}

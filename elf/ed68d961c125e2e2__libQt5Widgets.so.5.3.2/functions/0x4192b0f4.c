// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QHeaderView::isSectionHidden、FUN_4192f194、FUN_4192a804、FUN_4192eee0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4192b0f4
// 地址：0x4192b0f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192b0f4(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  QHeaderView *this;
  undefined4 *local_34;
  int local_30;
  int local_2c [2];

  iVar5 = param_3 - param_2;
  this = *(QHeaderView **)(param_1 + 4);
  iVar4 = param_1 + 0x2c0;
  local_34 = &QHashData::shared_null;
  for (local_2c[0] = 0; local_2c[0] < param_2; local_2c[0] = local_2c[0] + 1) {
    iVar1 = QHeaderView::isSectionHidden(this,local_2c[0]);
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_4192f194(iVar4,local_2c);
      puVar3 = (undefined4 *)FUN_4192f194(&local_34,local_2c);
      *puVar3 = *puVar2;
    }
  }
  while (local_30 = param_3 + 1, local_30 < *(int *)(*(int *)(param_1 + 0x338) + 4)) {
    iVar1 = QHeaderView::isSectionHidden(this,local_30);
    param_3 = local_30;
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)FUN_4192f194(iVar4,&local_30);
      local_2c[0] = local_30 - (iVar5 + 1);
      puVar3 = (undefined4 *)FUN_4192f194(&local_34,local_2c);
      *puVar3 = *puVar2;
      param_3 = local_30;
    }
  }
  FUN_4192a804(iVar4,local_34);
  FUN_4192eee0(&local_34);
  return;
}

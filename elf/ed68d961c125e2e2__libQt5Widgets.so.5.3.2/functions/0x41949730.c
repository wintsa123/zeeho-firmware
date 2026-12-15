// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419351da、FUN_4194aff4、FUN_4194b144、QMetaObject::cast、FUN_41929d0e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41949730
// 地址：0x41949730
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41949730(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;
  undefined4 *local_30;
  undefined4 local_2c [2];

  iVar5 = 0;
  local_30 = &QListData::shared_null;
  while( true ) {
    if (*(int *)(*param_2 + 0xc) - *(int *)(*param_2 + 8) <= iVar5) break;
    puVar1 = (undefined4 *)FUN_419351da(param_2,iVar5);
    iVar5 = iVar5 + 1;
    local_2c[0] = FUN_4194aff4(param_1 + 8,*puVar1);
    FUN_4194b144(&local_30,local_2c);
  }
  piVar2 = (int *)QMetaObject::cast((QObject *)&QListWidget::staticMetaObject);
  if (*(int *)(param_1 + 0xc) != *param_2) {
    FUN_41929d0e(local_2c,param_2);
    uVar3 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_2c[0];
    local_2c[0] = uVar3;
    FUN_418cdada(local_2c);
  }
  pcVar4 = *(code **)(*piVar2 + 0x174);
  FUN_4194b06a(local_2c,&local_30);
  uVar3 = (*pcVar4)(piVar2,local_2c);
  FUN_4194af92(local_2c);
  local_2c[0] = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 **)(param_1 + 0xc) = &QListData::shared_null;
  FUN_418cdada(local_2c);
  FUN_4194af92(&local_30);
  return uVar3;
}

// 功能：实现 indexAt：处理相关业务逻辑；调用 QListView::indexAt、FUN_4193505c、FUN_419351e8、FUN_418cd85a、QRect::contains，操作全局量 LAB_41931070，根据条件分支处理，读写参数对象字段。
// 名称：indexAt
// 地址：0x41930fe8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::indexAt(QPoint const&) const */

QPoint * QListView::indexAt(QPoint *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_r1;
  int *in_r2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_54;
  int local_50;
  int iStack_4c;
  int local_48;
  int iStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  QPoint aQStack_30 [20];

  iVar3 = *in_r2;
  iVar5 = in_r1[1];
  iVar1 = (**(code **)(*in_r1 + 0x148))();
  iVar4 = in_r2[1];
  iStack_4c = (**(code **)(*in_r1 + 0x14c))();
  iStack_4c = iStack_4c + iVar4;
  local_50 = iVar3 + iVar1;
  local_48 = iVar3 + iVar1;
  iStack_44 = iStack_4c;
  FUN_4193505c(&local_54,iVar5,&local_50,1);
  if (*(int *)(local_54 + 4) < 1) {
    local_40 = 0xffffffff;
    uStack_3c = 0xffffffff;
    local_38 = 0;
    uStack_34 = 0;
  }
  else {
    puVar2 = (undefined4 *)FUN_419351e8(&local_54);
    local_40 = *puVar2;
    uStack_3c = puVar2[1];
    local_38 = puVar2[2];
    uStack_34 = puVar2[3];
  }
  iVar1 = FUN_418cd85a(&local_40);
  if (iVar1 != 0) {
    (**(code **)(*in_r1 + 0xe4))(aQStack_30);
    iVar1 = QRect::contains(aQStack_30,SUB41(in_r2,0));
    if (iVar1 != 0) {
      *(undefined4 *)param_1 = local_40;
      *(undefined4 *)(param_1 + 4) = uStack_3c;
      *(undefined4 *)(param_1 + 8) = local_38;
      *(undefined4 *)(param_1 + 0xc) = uStack_34;
      goto LAB_41931070;
    }
  }
  *(undefined4 *)param_1 = 0xffffffff;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
LAB_41931070:
  FUN_418cdba8(&local_54);
  return param_1;
}

// 功能：实现 qNormalizeRadii：处理相关业务逻辑；调用 FUN_41b6702c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：qNormalizeRadii
// 地址：0x41b66328
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* qNormalizeRadii(QRect const&, QSize const*, QSize*, QSize*, QSize*, QSize*) */

void qNormalizeRadii(QRect *param_1,QSize *param_2,QSize *param_3,QSize *param_4,QSize *param_5,
                    QSize *param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  local_30 = 0;
  uStack_2c = 0;
  FUN_41b6702c(&local_38,param_2,&local_30);
  local_30 = 0;
  uStack_2c = 0;
  *(undefined4 *)param_3 = local_38;
  *(undefined4 *)(param_3 + 4) = uStack_34;
  FUN_41b6702c(&local_38,param_2 + 8,&local_30);
  local_30 = 0;
  uStack_2c = 0;
  *(undefined4 *)param_4 = local_38;
  *(undefined4 *)(param_4 + 4) = uStack_34;
  FUN_41b6702c(&local_38,param_2 + 0x10,&local_30);
  local_30 = 0;
  uStack_2c = 0;
  *(undefined4 *)param_5 = local_38;
  *(undefined4 *)(param_5 + 4) = uStack_34;
  FUN_41b6702c(&local_38,param_2 + 0x18,&local_30);
  iVar2 = *(int *)param_1;
  iVar5 = *(int *)(param_1 + 8);
  *(undefined4 *)param_6 = local_38;
  *(undefined4 *)(param_6 + 4) = uStack_34;
  iVar2 = (iVar5 - iVar2) + 1;
  if (iVar2 < *(int *)param_3 + *(int *)param_4) {
    *(undefined4 *)param_4 = 0;
    *(undefined4 *)(param_4 + 4) = 0;
    local_38 = *(undefined4 *)param_4;
    uVar1 = *(undefined4 *)(param_4 + 4);
    *(undefined4 *)param_3 = local_38;
    *(undefined4 *)(param_3 + 4) = uVar1;
  }
  iVar5 = *(int *)param_6;
  iVar3 = *(int *)param_5 + iVar5;
  iVar4 = *(int *)(param_1 + 4);
  if (iVar2 < iVar3) {
    *(undefined4 *)param_6 = 0;
    *(undefined4 *)(param_6 + 4) = 0;
    local_38 = *(undefined4 *)param_6;
    iVar5 = *(int *)(param_6 + 4);
  }
  iVar6 = *(int *)(param_1 + 0xc);
  if (iVar2 < iVar3) {
    *(undefined4 *)param_5 = local_38;
    *(int *)(param_5 + 4) = iVar5;
  }
  iVar2 = (iVar6 - iVar4) + 1;
  if (iVar2 < *(int *)(param_3 + 4) + *(int *)(param_5 + 4)) {
    *(undefined4 *)param_5 = 0;
    *(undefined4 *)(param_5 + 4) = 0;
    uVar1 = *(undefined4 *)(param_5 + 4);
    *(undefined4 *)param_3 = *(undefined4 *)param_5;
    *(undefined4 *)(param_3 + 4) = uVar1;
  }
  if (iVar2 < *(int *)(param_4 + 4) + *(int *)(param_6 + 4)) {
    *(undefined4 *)param_6 = 0;
    *(undefined4 *)(param_6 + 4) = 0;
    uVar1 = *(undefined4 *)(param_6 + 4);
    *(undefined4 *)param_4 = *(undefined4 *)param_6;
    *(undefined4 *)(param_4 + 4) = uVar1;
  }
  return;
}

// 功能：实现 itemTextRect：处理相关业务逻辑；调用 QStyle::itemTextRect、QFontMetrics::boundingRect、proxy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：itemTextRect
// 地址：0x418983e2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStyle::itemTextRect(QFontMetrics const&, QRect const&, int, bool, QString const&) const */

QFontMetrics *
QStyle::itemTextRect(QFontMetrics *param_1,QRect *param_2,int param_3,bool param_4,QString *param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  char in_stack_00000004;
  int *in_stack_00000008;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  int iStack_1c;

  puVar3 = (undefined4 *)(uint)param_4;
  local_28 = *puVar3;
  uStack_24 = puVar3[1];
  local_20 = puVar3[2];
  iStack_1c = puVar3[3];
  if (*(int *)(*in_stack_00000008 + 4) == 0) {
    *(undefined4 *)param_1 = local_28;
    *(undefined4 *)(param_1 + 4) = uStack_24;
    *(undefined4 *)(param_1 + 8) = local_20;
  }
  else {
    uVar4 = 0;
    uVar5 = 0;
    QFontMetrics::boundingRect
              ((QRect *)&local_38,param_3,(QString *)&local_28,(int)param_5,in_stack_00000008);
    *(undefined4 *)param_1 = local_38;
    *(undefined4 *)(param_1 + 4) = uStack_34;
    *(undefined4 *)(param_1 + 8) = uStack_30;
    *(undefined4 *)(param_1 + 0xc) = uStack_2c;
    if (in_stack_00000004 != '\0') {
      return param_1;
    }
    piVar1 = (int *)proxy((QStyle *)param_2);
    iVar2 = (**(code **)(*piVar1 + 0x78))(piVar1,0,0,0,0,uVar4,uVar5);
    if (iVar2 == 0) {
      return param_1;
    }
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    iStack_1c = *(int *)(param_1 + 0xc) + 1;
  }
  *(int *)(param_1 + 0xc) = iStack_1c;
  return param_1;
}

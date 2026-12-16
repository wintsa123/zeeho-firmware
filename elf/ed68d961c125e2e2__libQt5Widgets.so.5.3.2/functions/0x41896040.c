// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainter::pen、QPen::QPen、QPainter::setPen、QPainter::drawPolyline、QPainter::fillRect，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41896040
// 地址：0x41896040
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41896040(QColor *param_1,int param_2,int param_3,int param_4,int param_5)

{
  QPen *pQVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int in_stack_00000014;
  QPen aQStack_9c [4];
  int local_98;
  int iStack_94;
  int local_90;
  int local_8c;
  int local_88;
  int iStack_84;
  int local_80;
  int iStack_7c;
  int local_78;
  int iStack_74;
  int local_70;
  int iStack_6c;
  int local_68;
  int iStack_64;
  int local_60;
  int iStack_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;

  pQVar1 = (QPen *)QPainter::pen();
  iVar5 = param_2 + param_4;
  QPen::QPen(aQStack_9c,pQVar1);
  iVar4 = param_5 + param_3;
  iVar2 = iVar5 + -2;
  iVar6 = iVar4 + -2;
  local_88 = param_2;
  iStack_84 = iVar6;
  local_80 = param_2;
  iStack_7c = param_3;
  local_78 = iVar2;
  iStack_74 = param_3;
  QPainter::setPen(param_1);
  QPainter::drawPolyline((QPoint *)param_1,(int)&local_88);
  iStack_6c = iVar4 + -1;
  local_68 = iVar5 + -1;
  local_70 = param_2;
  iStack_64 = iStack_6c;
  local_60 = local_68;
  iStack_5c = param_3;
  QPainter::setPen(param_1);
  QPainter::drawPolyline((QPoint *)param_1,(int)&local_70);
  if ((4 < param_4) && (4 < param_5)) {
    iVar3 = param_2 + 1;
    local_48 = iVar5 + -3;
    local_54 = iVar4 + -3;
    iVar4 = param_3 + 1;
    local_58 = iVar3;
    local_50 = iVar3;
    local_4c = iVar4;
    iStack_44 = iVar4;
    QPainter::setPen(param_1);
    QPainter::drawPolyline((QPoint *)param_1,(int)&local_58);
    local_40 = iVar3;
    iStack_3c = iVar6;
    local_38 = iVar2;
    iStack_34 = iVar6;
    local_30 = iVar2;
    iStack_2c = iVar4;
    QPainter::setPen(param_1);
    QPainter::drawPolyline((QPoint *)param_1,(int)&local_40);
    if (in_stack_00000014 != 0) {
      local_98 = param_2 + 2;
      iStack_94 = param_3 + 2;
      local_90 = local_98 + param_4 + -5;
      local_8c = iStack_94 + param_5 + -5;
      QPainter::fillRect((QRect *)param_1,(QBrush *)&local_98);
    }
  }
  QPainter::setPen((QPen *)param_1);
  QPen::~QPen(aQStack_9c);
  return;
}

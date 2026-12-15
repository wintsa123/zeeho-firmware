// 功能：实现 closestAcceptableSize：检查条件或比较数据并返回判断结果；调用 QLayout::closestAcceptableSize、qSmartMaxSize、qSmartMinSize、QWidget::layout，操作全局量 LAB_4187df92，根据条件分支处理，包含循环遍历。
// 名称：closestAcceptableSize
// 地址：0x4187de5e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLayout::closestAcceptableSize(QWidget const*, QSize const&) */

QLayout * __thiscall QLayout::closestAcceptableSize(QLayout *this,QWidget *param_1,QSize *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_30;
  int local_2c;

  qSmartMaxSize((QWidget *)&local_30,param_1,0);
  iVar8 = *(int *)param_2;
  if (local_30 <= *(int *)param_2) {
    iVar8 = local_30;
  }
  iVar9 = *(int *)(param_2 + 4);
  if (local_2c <= *(int *)(param_2 + 4)) {
    iVar9 = local_2c;
  }
  qSmartMinSize((QWidget *)&local_30);
  if (iVar8 < local_30) {
    iVar8 = local_30;
  }
  if (iVar9 < local_2c) {
    iVar9 = local_2c;
  }
  *(int *)this = iVar8;
  *(int *)(this + 4) = iVar9;
  iVar1 = QWidget::layout(param_1);
  if (iVar1 != 0) {
    iVar10 = iVar1 + 8;
    iVar2 = (**(code **)(*(int *)(iVar1 + 8) + 0x24))(iVar10);
    if ((iVar2 != 0) &&
       (iVar2 = (**(code **)(*(int *)(iVar1 + 8) + 0x2c))(iVar10,iVar8), iVar9 < iVar2)) {
      iVar2 = *(int *)(param_1 + 0x14);
      iVar6 = *(int *)(iVar2 + 0x14);
      iVar7 = *(int *)(iVar2 + 0x1c);
      iVar2 = (**(code **)(*(int *)(iVar1 + 8) + 0x2c))
                        (iVar10,(*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10)) + 1);
      iVar3 = (**(code **)(*(int *)(iVar1 + 8) + 0x2c))(iVar10,iVar8);
      if (((iVar7 - iVar6) + 1 < iVar2) || (iVar2 == iVar3)) {
        *(int *)(this + 4) = iVar3;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x14);
        iVar3 = (*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10)) + 1;
        iVar2 = (*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14)) + 1;
        iVar6 = iVar3;
        if (iVar3 < iVar8) {
          iVar6 = iVar8;
        }
        iVar7 = iVar2;
        if (iVar2 < iVar9) {
          iVar7 = iVar9;
        }
        if (iVar8 <= iVar3) {
          iVar3 = iVar8;
        }
        if (iVar9 <= iVar2) {
          iVar2 = iVar9;
        }
        iVar4 = (**(code **)(*(int *)(iVar1 + 8) + 0x2c))(iVar10,iVar3);
        while( true ) {
          iVar5 = (**(code **)(*(int *)(iVar1 + 8) + 0x2c))(iVar10,iVar6);
          while( true ) {
            if (iVar6 <= iVar3) goto LAB_4187df92;
            if (iVar4 <= iVar7) break;
            iVar3 = iVar6 - (iVar6 - iVar3) / 2;
            iVar4 = (**(code **)(*(int *)(iVar1 + 8) + 0x2c))(iVar10,iVar3);
          }
          if (iVar2 <= iVar5) break;
          iVar6 = iVar3 + (iVar6 - iVar3 >> 1);
        }
LAB_4187df92:
        if (iVar3 < iVar8) {
          *(int *)this = iVar8;
        }
        else {
          *(int *)this = iVar3;
        }
        if (iVar4 < iVar9) {
          *(int *)(this + 4) = iVar9;
        }
        else {
          *(int *)(this + 4) = iVar4;
        }
      }
    }
  }
  return this;
}

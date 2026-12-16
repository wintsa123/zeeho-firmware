// 功能：QFormLayout：设置 Geometry。
// 名称：setGeometry
// 地址：0x4187a40a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::setGeometry(QRect const&) */

void __thiscall QFormLayout::setGeometry(QFormLayout *this,QRect *param_1)

{
  int iVar1;
  int iVar2;
  QVector *pQVar3;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  iVar2 = *(int *)(this + 4);
  if (((((*(byte *)(iVar2 + 0x72) & 0xc) != 0) ||
       ((**(code **)(*(int *)this + 0x34))(&local_30,this), *(int *)param_1 != local_30)) ||
      (*(int *)(param_1 + 8) != local_28)) ||
     ((*(int *)(param_1 + 4) != local_2c || (*(int *)(param_1 + 0xc) != local_24)))) {
    local_30 = *(int *)param_1;
    local_2c = *(int *)(param_1 + 4);
    local_28 = *(int *)(param_1 + 8);
    local_24 = *(int *)(param_1 + 0xc);
    QLayout::getContentsMargins((QLayout *)this,&local_40,&local_3c,&local_38,&local_34);
    local_30 = local_30 + local_40;
    local_2c = local_2c + local_3c;
    local_28 = local_28 - local_38;
    local_24 = local_24 - local_34;
    iVar1 = (**(code **)(*(int *)this + 0x6c))(this);
    FUN_41879420(iVar2,(local_28 - local_30) + 1);
    FUN_418799c4(iVar2,(local_28 - local_30) + 1);
    if (iVar1 == 0) {
      pQVar3 = (QVector *)(iVar2 + 0xbc);
      qGeomCalc(pQVar3,0,*(int *)(iVar2 + 0xc0),local_2c,(local_24 - local_2c) + 1,-1);
    }
    else {
      iVar1 = (local_28 - local_30) + 1;
      if (((iVar1 != *(int *)(iVar2 + 0x88)) &&
          ((iVar1 != *(int *)(iVar2 + 0xa0) || (*(int *)(iVar2 + 0x94) < 0)))) ||
         (*(int *)(iVar2 + 0xc0) != *(int *)(*(int *)(iVar2 + 200) + 4))) {
        FUN_418793b6(iVar2);
      }
      pQVar3 = (QVector *)(iVar2 + 200);
      qGeomCalc(pQVar3,0,*(int *)(iVar2 + 0xc0),local_2c,(local_24 - local_2c) + 1,-1);
    }
    FUN_41879cf8(iVar2,pQVar3,&local_30);
    QLayout::setGeometry((QLayout *)this,param_1);
  }
  return;
}

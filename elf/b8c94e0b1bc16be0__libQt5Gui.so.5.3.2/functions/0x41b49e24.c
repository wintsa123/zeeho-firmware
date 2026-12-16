// 功能：实现 borderImageValue：处理相关业务逻辑；调用 QCss::Declaration::borderImageValue、uriValue、FUN_41ad6ade、QVariant::toString、QString::toInt，操作全局量 LAB_41b49ed4、DAT_41beea88，根据条件分支处理，包含循环遍历。
// 名称：borderImageValue
// 地址：0x41b49e24
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCss::Declaration::borderImageValue(QString*, int*, QCss::TileMode*, QCss::TileMode*) const */

void __thiscall
QCss::Declaration::borderImageValue
          (Declaration *this,QString *param_1,int *param_2,TileMode *param_3,TileMode *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int extraout_r1;
  int extraout_r1_00;
  int iVar4;
  QString *pQVar5;
  int iVar6;
  int iVar7;
  Declaration *pDVar8;
  QString *local_2c;
  int *piStack_28;

  pDVar8 = this;
  local_2c = param_1;
  piStack_28 = param_2;
  uriValue();
  pQVar5 = *(QString **)param_1;
  *(QString **)param_1 = local_2c;
  local_2c = pQVar5;
  FUN_41ad6ade(&local_2c);
  *param_2 = -1;
  param_2[1] = -1;
  param_2[2] = -1;
  param_2[3] = -1;
  *(undefined4 *)param_4 = 2;
  *(undefined4 *)param_3 = 2;
  iVar6 = *(int *)(*(int *)this + 0xc);
  if (*(int *)(iVar6 + 4) < 2) {
    return;
  }
  iVar4 = *(int *)(iVar6 + 0xc);
  iVar7 = *(int *)(iVar6 + iVar4 + 0x18);
  iVar6 = extraout_r1;
  if (iVar7 == 1) {
    piVar2 = param_2 + -1;
    iVar4 = 0;
    while( true ) {
      iVar1 = *(int *)(*(int *)this + 0xc);
      iVar7 = *(int *)(iVar1 + 4) + -1;
      if (3 < iVar7) {
        iVar7 = 4;
      }
      if (iVar7 <= iVar4) break;
      iVar7 = iVar4 * 0x18 + 0x18 + *(int *)(iVar1 + 0xc);
      iVar6 = iVar1 + iVar7;
      iVar7 = *(int *)(iVar1 + iVar7);
      if (iVar7 != 1) break;
      ::QVariant::toString();
      iVar6 = QString::toInt((bool *)&local_2c,0);
      piVar2 = piVar2 + 1;
      *piVar2 = iVar6;
      FUN_41ad6ade(&local_2c);
      iVar6 = extraout_r1_00;
      iVar4 = iVar4 + 1;
    }
    if (iVar4 == 0) {
      param_2[2] = 0;
      param_2[3] = 0;
      *param_2 = 0;
      param_2[1] = 0;
    }
    else {
      if (iVar4 == 1) {
        iVar7 = *param_2;
        param_2[1] = iVar7;
        param_2[2] = iVar7;
      }
      else {
        if (iVar4 == 2) {
          param_2[2] = *param_2;
        }
        else if (iVar4 != 3) goto LAB_41b49ed4;
        iVar7 = param_2[1];
      }
      param_2[3] = iVar7;
    }
  }
LAB_41b49ed4:
  piVar2 = (int *)FUN_41b4e4b8(*(int *)this + 0xc,iVar6,iVar4,iVar7,pDVar8);
  if (*piVar2 == 5) {
    FUN_41b4e4b8(*(int *)this + 0xc);
    ::QVariant::toString();
    uVar3 = FUN_41b46a60(&local_2c,&DAT_41beea88,4);
    *(undefined4 *)param_4 = uVar3;
    FUN_41ad6ade(&local_2c);
  }
  piVar2 = (int *)FUN_41b4e4a0((int *)(*(int *)this + 0xc),
                               *(int *)(*(int *)(*(int *)this + 0xc) + 4) + -2);
  if (*piVar2 == 5) {
    FUN_41b4e4a0((int *)(*(int *)this + 0xc),*(int *)(*(int *)(*(int *)this + 0xc) + 4) + -2);
    ::QVariant::toString();
    uVar3 = FUN_41b46a60(&local_2c,&DAT_41beea88,4);
    *(undefined4 *)param_3 = uVar3;
    FUN_41ad6ade(&local_2c);
  }
  else {
    *(undefined4 *)param_3 = *(undefined4 *)param_4;
  }
  return;
}

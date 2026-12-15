// 功能：QWidgetPrivate：创建 WinId。
// 名称：createWinId
// 地址：0x41885cf2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::createWinId(unsigned int) */

void __thiscall QWidgetPrivate::createWinId(QWidgetPrivate *this,uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  QWidget *this_00;
  QWidget *this_01;
  QWidgetPrivate *pQVar4;

  this_01 = *(QWidget **)(this + 4);
  iVar1 = FUN_418739be(this_01,100);
  iVar2 = FUN_418739be(this_01,0x3c);
  if ((iVar2 == 0) || ((iVar1 != 0 && (**(int **)(this_01 + 0x14) == 0)))) {
    if (*(int *)(*(int *)(this_01 + 0x14) + 8) << 0x1f < 0) {
      QWidget::create(this_01,0,true,true);
      return;
    }
    iVar2 = *(int *)(*(int *)(this_01 + 4) + 8);
    pQVar4 = *(QWidgetPrivate **)(iVar2 + 4);
    if ((iVar1 != 0) && (iVar1 = FUN_418739be(this_01,0x65), iVar1 == 0)) {
      QWidget::setAttribute(iVar2,100,1);
    }
    if (**(int **)(iVar2 + 0x14) == 0) {
      createWinId(pQVar4,0);
    }
    pQVar4 = pQVar4 + 0xc;
    for (iVar1 = 0; iVar2 = FUN_4188ac06(pQVar4), iVar1 < iVar2; iVar1 = iVar1 + 1) {
      puVar3 = (undefined4 *)FUN_4188ac10(pQVar4,iVar1);
      this_00 = (QWidget *)FUN_4188a9ce(*puVar3);
      if (((this_00 != (QWidget *)0x0) && (-1 < *(int *)(*(int *)(this_00 + 0x14) + 8) << 0x1f)) &&
         ((iVar2 = FUN_418739be(this_00,0x3c), iVar2 == 0 ||
          ((**(int **)(this_00 + 0x14) == 0 && (iVar2 = FUN_418739be(this_00,100), iVar2 != 0))))))
      {
        if (this_00 == this_01) {
          QWidget::create(this_01,param_1,true,true);
          if (param_1 != 0) {
            QWidget::raise(this_01);
          }
        }
        else {
          QWidget::create(this_00,0,true,true);
        }
      }
    }
  }
  return;
}

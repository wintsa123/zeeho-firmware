// 功能：实现 changeEvent：处理相关业务逻辑；调用 QMenu::changeEvent、QWidget::style、QWidget::setAttribute、QWidget::isVisible、QWidget::resize，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：changeEvent
// 地址：0x418ec2d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenu::changeEvent(QEvent*) */

void QMenu::changeEvent(QEvent *param_1)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  byte *pbVar5;
  QWidget *this;
  undefined4 uVar6;
  QEvent *in_r1;
  int iVar7;
  uint uVar8;
  void *pvVar9;
  QAction *this_00;
  code *pcVar10;
  QSize aQStack_20 [8];

  uVar8 = *(ushort *)(in_r1 + 8) - 0x5a;
  if ((uVar8 & 0xffff) < 0xb) {
    iVar7 = *(int *)(param_1 + 4);
    if ((~(0x481U >> (uVar8 & 0xff)) & 1) == 0) {
      *(byte *)(iVar7 + 0x100) = *(byte *)(iVar7 + 0x100) | 1;
      piVar3 = (int *)QWidget::style((QWidget *)param_1);
      iVar4 = (**(code **)(*piVar3 + 0x78))(piVar3,0x14,0,param_1,0);
      QWidget::setAttribute(param_1,2,iVar4 != 0);
      iVar4 = QWidget::isVisible((QWidget *)param_1);
      if (iVar4 != 0) {
        (**(code **)(*(int *)param_1 + 0x38))(aQStack_20,param_1);
        QWidget::resize((QWidget *)param_1,aQStack_20);
      }
      piVar3 = (int *)QWidget::style((QWidget *)param_1);
      iVar4 = (**(code **)(*piVar3 + 0x78))(piVar3,0x1e,0,param_1,0);
      pvVar9 = *(void **)(iVar7 + 0x130);
      if (iVar4 == 0) {
        if (pvVar9 != (void *)0x0) {
          FUN_418ec728((int)pvVar9 + 8);
          operator_delete(pvVar9);
        }
        *(undefined4 *)(iVar7 + 0x130) = 0;
      }
      else if (pvVar9 == (void *)0x0) {
        pbVar5 = operator_new(0xc);
        pbVar5[4] = 0;
        pbVar5[5] = 0;
        pbVar5[6] = 0;
        pbVar5[7] = 0;
        pbVar5[8] = 0;
        pbVar5[9] = 0;
        pbVar5[10] = 0;
        pbVar5[0xb] = 0;
        *pbVar5 = *pbVar5 & 0xf3;
        bVar1 = *pbVar5;
        *(byte **)(iVar7 + 0x130) = pbVar5;
        *pbVar5 = bVar1 & 0xfc;
      }
    }
    else if (*(ushort *)(in_r1 + 8) == 0x62) {
      this = (QWidget *)FUN_4186e0fe(iVar7 + 0x164);
      if (this != (QWidget *)0x0) {
        bVar2 = (bool)QWidget::isEnabled();
        QWidget::setEnabled(this,bVar2);
      }
      this_00 = *(QAction **)(iVar7 + 0x184);
      bVar2 = (bool)QWidget::isEnabled();
      QAction::setEnabled(this_00,bVar2);
      iVar4 = FUN_4188b07a(iVar7 + 400);
      if (iVar4 == 0) {
        piVar3 = (int *)FUN_4186e0fe(iVar7 + 400);
        pcVar10 = *(code **)(*piVar3 + 0x50);
        uVar6 = QWidget::isEnabled();
        (*pcVar10)(piVar3,uVar6);
      }
    }
  }
  QWidget::changeEvent((QWidget *)param_1,in_r1);
  return;
}

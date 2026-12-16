// 功能：实现 syncBackingStore：设置、写入或发送数据；调用 QWidgetPrivate::syncBackingStore、paintOnScreen、repaint_sys、maybeBackingStore、QWidget::isVisible，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：syncBackingStore
// 地址：0x4188111c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::syncBackingStore(QRegion const&) */

void QWidgetPrivate::syncBackingStore(QRegion *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  QRegion *in_r1;
  QWidget *this;
  int iVar3;
  int local_20;
  int local_1c;

  iVar1 = paintOnScreen((QWidgetPrivate *)param_1);
  if (iVar1 != 0) {
    repaint_sys((QWidgetPrivate *)param_1,in_r1);
    return;
  }
  puVar2 = (undefined4 *)maybeBackingStore((QWidgetPrivate *)param_1);
  if (puVar2 == (undefined4 *)0x0) {
    return;
  }
  this = *(QWidget **)(param_1 + 4);
  iVar3 = *(int *)(*(int *)((QWidget *)*puVar2 + 4) + 0x40);
  iVar1 = 0;
  if (iVar3 != 0) {
    iVar1 = *(int *)(iVar3 + 4);
  }
  iVar3 = QWidget::isVisible((QWidget *)*puVar2);
  if ((((iVar3 != 0) && (iVar1 != 0)) && (-1 < (int)((uint)*(byte *)(iVar1 + 0x51) << 0x1d))) &&
     ((((this != (QWidget *)0x0 && (**(int **)(this + 0x14) != 0)) &&
       ((iVar1 = QWidget::isVisible(this), iVar1 != 0 &&
        ((iVar1 = FUN_418739be(this,0xb), iVar1 != 0 && (iVar1 = FUN_41876afe(this), iVar1 != 0)))))
       ) && (iVar1 = QRegion::isEmpty(), iVar1 == 0)))) {
    if ((((*(int *)(puVar2[4] + 4) == 0) && (iVar1 = QRegion::isEmpty(), iVar1 != 0)) &&
        (-1 < (int)((uint)*(byte *)(puVar2 + 9) << 0x1f))) &&
       ((QBackingStore::size(), -1 < local_20 && (-1 < local_1c)))) {
      FUN_41874abe(this);
    }
    else {
      if ((QWidget *)*puVar2 == this) {
        local_20 = 0;
        local_1c = 0;
      }
      else {
        QWidget::mapTo((QWidget *)&local_20,(QPoint *)this);
      }
      FUN_41875398(puVar2);
      FUN_418755e0(puVar2);
    }
  }
  return;
}

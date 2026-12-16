// 功能：实现 clear：清理、释放相关资源或注销对象；调用 QMenuBar::clear、QWidget::actions、QListData::detach、FUN_418ed158、FUN_4186e0b6，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：clear
// 地址：0x418ed7a2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMenuBar::clear() */

void QMenuBar::clear(void)

{
  QWidget *in_r0;
  Data *pDVar1;
  int iVar2;
  uint *in_r1;
  int iVar3;
  uint *puVar4;
  uint *local_1c;

  iVar3 = 0;
  local_1c = in_r1;
  QWidget::actions();
  while( true ) {
    if ((int)(local_1c[3] - local_1c[2]) <= iVar3) break;
    if (1 < *local_1c) {
      puVar4 = local_1c + local_1c[2] + 4;
      pDVar1 = (Data *)QListData::detach((int)&local_1c);
      FUN_418ed158(local_1c + local_1c[2] + 4,local_1c + local_1c[3] + 4,puVar4);
      iVar2 = FUN_4186e0b6(pDVar1);
      if (iVar2 == 0) {
        QListData::dispose(pDVar1);
      }
    }
    iVar2 = local_1c[2] + iVar3;
    iVar3 = iVar3 + 1;
    QWidget::removeAction(in_r0,(QAction *)local_1c[iVar2 + 4]);
  }
  FUN_4188acdc(&local_1c);
  return;
}

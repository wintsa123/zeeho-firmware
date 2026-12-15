// 功能：实现 viewOptions：处理相关业务逻辑；调用 QListView::viewOptions、QAbstractItemView::viewOptions、FUN_418b4b20、QWidget::style、FUN_4188a966，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：viewOptions
// 地址：0x419349ba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QListView::viewOptions() const */

void QListView::viewOptions(void)

{
  int in_r0;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  QWidget *in_r1;
  int iVar4;
  undefined4 local_20;
  undefined4 uStack_1c;

  iVar4 = *(int *)(in_r1 + 4);
  QAbstractItemView::viewOptions();
  iVar1 = FUN_418b4b20(iVar4 + 0x24c);
  if (iVar1 == 0) {
    if (*(int *)(iVar4 + 0x2c0) == 0) {
      piVar2 = (int *)QWidget::style(in_r1);
      uVar3 = (**(code **)(*piVar2 + 0x70))(piVar2,0x3f,0);
    }
    else {
      piVar2 = (int *)QWidget::style(in_r1);
      uVar3 = (**(code **)(*piVar2 + 0x70))(piVar2,0x40,0);
    }
    *(undefined4 *)(in_r0 + 0x40) = uVar3;
    *(undefined4 *)(in_r0 + 0x44) = uVar3;
  }
  local_20 = *(undefined4 *)(iVar4 + 0x2a8);
  uStack_1c = *(undefined4 *)(iVar4 + 0x2ac);
  if (*(int *)(iVar4 + 0x2c0) == 1) {
    *(undefined1 *)(in_r0 + 0x50) = 0;
    *(undefined4 *)(in_r0 + 0x3c) = 2;
    *(undefined4 *)(in_r0 + 0x30) = 0x84;
  }
  else {
    *(undefined4 *)(in_r0 + 0x3c) = 0;
  }
  iVar1 = FUN_418b4b20(&local_20);
  if (iVar1 != 0) {
    local_20 = *(undefined4 *)(iVar4 + 0x2a8);
    uStack_1c = *(undefined4 *)(iVar4 + 0x2ac);
    FUN_4188a966(in_r0 + 0x10,&local_20);
  }
  return;
}

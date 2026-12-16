// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidget::mapToGlobal、FUN_418d6be0、QDockWidgetLayout::nativeWindowDeco、QDockWidgetLayout::titleHeight、FUN_418d5a1a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418d5b2e
// 地址：0x418d5b2e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d5b2e(int param_1,int *param_2)

{
  QDockWidgetLayout *this;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_20 = *param_2;
  local_1c = param_2[1];
  local_18 = param_2[2];
  local_14 = param_2[3];
  uVar3 = 0;
  uVar4 = 0;
  QWidget::mapToGlobal((QPoint *)&local_28);
  iVar1 = local_1c;
  iVar2 = local_28 - local_20;
  local_20 = local_28;
  local_18 = local_18 + iVar2;
  local_1c = local_24;
  local_14 = local_14 + (local_24 - iVar1);
  this = (QDockWidgetLayout *)FUN_418d6be0(*(undefined4 *)(param_1 + 0x50));
  iVar1 = QDockWidgetLayout::nativeWindowDeco(this,true);
  if (iVar1 != 0) {
    iVar1 = QDockWidgetLayout::titleHeight(this);
    local_1c = local_1c + iVar1;
  }
  FUN_418d5a1a(param_1,1,1,&local_20,uVar3,uVar4);
  return;
}

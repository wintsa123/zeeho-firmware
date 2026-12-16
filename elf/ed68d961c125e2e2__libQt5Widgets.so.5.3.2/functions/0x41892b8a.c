// 功能：实现 stackUnder_sys：处理相关业务逻辑；调用 QWidgetPrivate::stackUnder_sys、setDirtyOpaqueRegion、FUN_41876b0e、invalidateBuffer，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：stackUnder_sys
// 地址：0x41892b8a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::stackUnder_sys(QWidget*) */

void QWidgetPrivate::stackUnder_sys(QWidget *param_1)

{
  int iVar1;
  int iVar2;
  QWidgetPrivate *this;
  QWidget *apQStack_20 [4];

  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(*(int *)(iVar1 + 4) + 8);
  if (iVar2 != 0) {
    apQStack_20[0] = param_1;
    setDirtyOpaqueRegion((QWidgetPrivate *)param_1);
    this = *(QWidgetPrivate **)(iVar2 + 4);
    FUN_41876b0e((QRect *)apQStack_20,param_1,*(int *)(iVar1 + 0x14) + 0x10);
    invalidateBuffer(this,(QRect *)apQStack_20);
  }
  return;
}

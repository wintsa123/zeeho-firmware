// 功能：QTextEngine：设置 PreeditArea。
// 名称：setPreeditArea
// 地址：0x41b1ae6a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::setPreeditArea(int, QString const&) */

void __thiscall QTextEngine::setPreeditArea(QTextEngine *this,int param_1,QString *param_2)

{
  int *piVar1;
  void *pvVar2;
  int local_24;
  QString *pQStack_20;

  pvVar2 = *(void **)(this + 0x6c);
  local_24 = param_1;
  pQStack_20 = param_2;
  if (*(int *)(*(int *)param_2 + 4) == 0) {
    if (pvVar2 == (void *)0x0) {
      return;
    }
    if (*(int *)(*(int *)((int)pvVar2 + 8) + 0xc) == *(int *)(*(int *)((int)pvVar2 + 8) + 8)) {
      FUN_41b1dace(pvVar2);
      operator_delete(pvVar2);
      *(undefined4 *)(this + 0x6c) = 0;
    }
    else {
      local_24 = *(int *)((int)pvVar2 + 4);
      *(undefined4 **)((int)pvVar2 + 4) = &QArrayData::shared_null;
      FUN_41ad6ade(&local_24);
      **(undefined4 **)(this + 0x6c) = 0xffffffff;
    }
  }
  else {
    if (pvVar2 == (void *)0x0) {
      pvVar2 = operator_new(0x14);
      *(undefined4 **)((int)pvVar2 + 4) = &QArrayData::shared_null;
      *(undefined4 *)((int)pvVar2 + 0x10) = 0;
      *(void **)(this + 0x6c) = pvVar2;
      *(undefined4 **)((int)pvVar2 + 8) = &QListData::shared_null;
      *(undefined4 **)((int)pvVar2 + 0xc) = &QArrayData::shared_null;
    }
    piVar1 = *(int **)(this + 0x6c);
    *piVar1 = param_1;
    QString::operator=((QString *)(piVar1 + 1),param_2);
  }
  invalidate(this);
  clearLineData();
  return;
}

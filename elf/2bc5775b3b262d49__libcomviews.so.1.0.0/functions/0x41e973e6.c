// 功能：刷新音频流类型音量列表：对已创建的 ComListView 更新模型数据并重绘全部条目。
// 名称：refreshStreamTypeVolumes
// 地址：0x41e973e6
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControlPrivate::refreshStreamTypeVolumes(QMap<QString, int>) */

void __thiscall BaseControlPrivate::refreshStreamTypeVolumes(BaseControlPrivate *this,QMap *param_2)

{
  int iVar1;
  ComListView *pCVar2;
  QWeakPointer<QObject> *this_00;

  this_00 = (QWeakPointer<QObject> *)(this + 0xc);
  iVar1 = QWeakPointer<QObject>::isNull(this_00);
  if (iVar1 == 0) {
    pCVar2 = (ComListView *)QWeakPointer<QObject>::data(this_00);
    ComListView::updateModel(pCVar2,param_2);
    pCVar2 = (ComListView *)QWeakPointer<QObject>::data(this_00);
    ComListView::refreshItemAll(pCVar2);
    return;
  }
  return;
}

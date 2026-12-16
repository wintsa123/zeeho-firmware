// 功能：SetupFilterArea：更新 MethodSlopeRatio。
// 名称：updateMethodSlopeRatio
// 地址：0x927c0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupFilterArea::updateMethodSlopeRatio(QList<int> const&) */

void __thiscall SetupFilterArea::updateMethodSlopeRatio(SetupFilterArea *this,QList *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 local_24;

  local_24 = *(undefined4 *)(this + 0x5c);
  *(undefined4 **)(this + 0x5c) = &QHashData::shared_null;
  QHash<int,float>::~QHash((QHash<int,float> *)&local_24);
  for (iVar2 = 0; iVar2 < *(int *)(*(int *)param_1 + 0xc) - *(int *)(*(int *)param_1 + 8);
      iVar2 = iVar2 + 1) {
    piVar1 = (int *)QList<int>::at((QList<int> *)param_1,iVar2);
    piVar1 = (int *)QHash<int,float>::findNode((QHash<int,float> *)(this + 0x58),piVar1,(uint *)0x0)
    ;
    if (*piVar1 != *(int *)(this + 0x58)) {
      piVar1 = (int *)QList<int>::at((QList<int> *)param_1,iVar2);
      local_24 = QHash<int,float>::value((QHash<int,float> *)(this + 0x58),piVar1);
      QHash<int,float>::insert((QHash<int,float> *)(this + 0x5c),piVar1,(float *)&local_24);
    }
  }
  return;
}

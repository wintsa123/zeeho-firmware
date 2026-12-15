// 功能：SetupEqView：更新 EqFrequency。
// 名称：updateEqFrequency
// 地址：0x773ac
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::updateEqFrequency() */

void SetupEqView::updateEqFrequency(void)

{
  int in_r0;
  QList *pQVar1;
  undefined4 *local_14 [2];

  local_14[0] = &QListData::shared_null;
  QList<int>::clear();
  pQVar1 = (QList *)AudioControl::getInstance();
  AudioControl::getEqInitValue(pQVar1);
  QList<int>::at((QList<int> *)local_14,0);
  SpSetupSlider::setTopValue(*(int *)(*(int *)(in_r0 + 0x20) + 0x150));
  QList<int>::at((QList<int> *)local_14,1);
  SpSetupSlider::setTopValue(*(int *)(*(int *)(in_r0 + 0x20) + 0x154));
  QList<int>::at((QList<int> *)local_14,2);
  SpSetupSlider::setTopValue(*(int *)(*(int *)(in_r0 + 0x20) + 0x158));
  QList<int>::at((QList<int> *)local_14,3);
  SpSetupSlider::setTopValue(*(int *)(*(int *)(in_r0 + 0x20) + 0x15c));
  QList<int>::at((QList<int> *)local_14,4);
  SpSetupSlider::setTopValue(*(int *)(*(int *)(in_r0 + 0x20) + 0x160));
  QList<int>::at((QList<int> *)local_14,5);
  SpSetupSlider::setTopValue(*(int *)(*(int *)(in_r0 + 0x20) + 0x164));
  QList<int>::at((QList<int> *)local_14,6);
  SpSetupSlider::setTopValue(*(int *)(*(int *)(in_r0 + 0x20) + 0x168));
  QList<int>::at((QList<int> *)local_14,7);
  SpSetupSlider::setTopValue(*(int *)(*(int *)(in_r0 + 0x20) + 0x16c));
  QList<int>::at((QList<int> *)local_14,8);
  SpSetupSlider::setTopValue(*(int *)(*(int *)(in_r0 + 0x20) + 0x170));
  QList<int>::at((QList<int> *)local_14,9);
  SpSetupSlider::setTopValue(*(int *)(*(int *)(in_r0 + 0x20) + 0x174));
  QList<int>::at((QList<int> *)local_14,10);
  SpSetupSlider::setTopValue(*(int *)(*(int *)(in_r0 + 0x20) + 0x178));
  QList<int>::at((QList<int> *)local_14,0xb);
  SpSetupSlider::setTopValue(*(int *)(*(int *)(in_r0 + 0x20) + 0x17c));
  QList<int>::at((QList<int> *)local_14,0xc);
  SpSetupSlider::setTopValue(*(int *)(*(int *)(in_r0 + 0x20) + 0x180));
  QList<int>::at((QList<int> *)local_14,0xd);
  SpSetupSlider::setTopValue(*(int *)(*(int *)(in_r0 + 0x20) + 0x184));
  QList<int>::at((QList<int> *)local_14,0xe);
  SpSetupSlider::setTopValue(*(int *)(*(int *)(in_r0 + 0x20) + 0x188));
  QList<int>::at((QList<int> *)local_14,0xf);
  SpSetupSlider::setTopValue(*(int *)(*(int *)(in_r0 + 0x20) + 0x18c));
  QList<int>::~QList((QList<int> *)local_14);
  return;
}

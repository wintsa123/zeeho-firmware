// 功能：SetupEqView：初始化 数据。
// 名称：initData
// 地址：0x79fb4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::initData() */

void __thiscall SetupEqView::initData(SetupEqView *this)

{
  undefined4 uVar1;
  undefined4 uVar2;
  QMap<SetupEqView::SetupBalanceMode,QList<int>> *this_00;
  QMap<SetupEqView::SetupEqMode,QList<int>> *this_01;
  undefined4 *local_3c;
  int local_38 [2];
  undefined4 local_30;
  undefined4 local_2c [2];

  uVar1 = AudioControl::getInstance();
  local_2c[0] = *(undefined4 *)(this + 0x30);
  this_00 = (QMap<SetupEqView::SetupBalanceMode,QList<int>> *)(this + 0x30);
  *(undefined4 **)(this + 0x30) = &QMapDataBase::shared_null;
  QMap<SetupEqView::SetupBalanceMode,QList<int>>::~QMap
            ((QMap<SetupEqView::SetupBalanceMode,QList<int>> *)local_2c);
  local_3c = &QListData::shared_null;
  QList<int>::clear();
  local_30 = 10;
  QList<int>::append((QList<int> *)&local_3c,(int *)&local_30);
  local_2c[0] = 10;
  QList<int>::append((QList<int> *)&local_3c,(int *)local_2c);
  local_2c[0] = 0;
  QMap<SetupEqView::SetupBalanceMode,QList<int>>::insert
            (this_00,(QMap<SetupEqView::SetupBalanceMode,QList<int>> *)local_2c,(QList *)&local_3c);
  QList<int>::clear();
  local_30 = 0xfffffff6;
  QList<int>::append((QList<int> *)&local_3c,(int *)&local_30);
  local_2c[0] = 10;
  QList<int>::append((QList<int> *)&local_3c,(int *)local_2c);
  local_2c[0] = 1;
  QMap<SetupEqView::SetupBalanceMode,QList<int>>::insert
            (this_00,(QMap<SetupEqView::SetupBalanceMode,QList<int>> *)local_2c,(QList *)&local_3c);
  QList<int>::clear();
  local_30 = 0;
  QList<int>::append((QList<int> *)&local_3c,(int *)&local_30);
  local_2c[0] = 0xfffffff1;
  QList<int>::append((QList<int> *)&local_3c,(int *)local_2c);
  local_2c[0] = 2;
  QMap<SetupEqView::SetupBalanceMode,QList<int>>::insert
            (this_00,(QMap<SetupEqView::SetupBalanceMode,QList<int>> *)local_2c,(QList *)&local_3c);
  QList<int>::clear();
  local_30 = 0;
  QList<int>::append((QList<int> *)&local_3c,(int *)&local_30);
  local_2c[0] = 0;
  QList<int>::append((QList<int> *)&local_3c,(int *)local_2c);
  local_2c[0] = 3;
  QMap<SetupEqView::SetupBalanceMode,QList<int>>::insert
            (this_00,(QMap<SetupEqView::SetupBalanceMode,QList<int>> *)local_2c,(QList *)&local_3c);
  QList<int>::clear();
  local_38[0] = 0;
  local_38[1] = 0;
  readFadeBalanceSetting(this,local_38,local_38 + 1);
  QList<int>::append((QList<int> *)&local_3c,local_38);
  QList<int>::append((QList<int> *)&local_3c,local_38 + 1);
  local_2c[0] = 4;
  QMap<SetupEqView::SetupBalanceMode,QList<int>>::insert
            (this_00,(QMap<SetupEqView::SetupBalanceMode,QList<int>> *)local_2c,(QList *)&local_3c);
  uVar2 = readBalanceMode();
  *(undefined4 *)(this + 0x38) = uVar2;
  updateBalanceDefault(this);
  local_2c[0] = *(undefined4 *)(this + 0x2c);
  this_01 = (QMap<SetupEqView::SetupEqMode,QList<int>> *)(this + 0x2c);
  *(undefined4 **)(this + 0x2c) = &QMapDataBase::shared_null;
  QMap<SetupEqView::SetupEqMode,QList<int>>::~QMap
            ((QMap<SetupEqView::SetupEqMode,QList<int>> *)local_2c);
  local_2c[0] = 0;
  AudioControl::getEqGain((QList *)&local_30,uVar1);
  QMap<SetupEqView::SetupEqMode,QList<int>>::insert
            (this_01,(QMap<SetupEqView::SetupBalanceMode,QList<int>> *)local_2c,(QList *)&local_30);
  QList<int>::~QList((QList<int> *)&local_30);
  local_2c[0] = 1;
  AudioControl::getEqGain((QList *)&local_30,uVar1);
  QMap<SetupEqView::SetupEqMode,QList<int>>::insert
            (this_01,(QMap<SetupEqView::SetupBalanceMode,QList<int>> *)local_2c,(QList *)&local_30);
  QList<int>::~QList((QList<int> *)&local_30);
  local_2c[0] = 2;
  AudioControl::getEqGain((QList *)&local_30,uVar1);
  QMap<SetupEqView::SetupEqMode,QList<int>>::insert
            (this_01,(QMap<SetupEqView::SetupBalanceMode,QList<int>> *)local_2c,(QList *)&local_30);
  QList<int>::~QList((QList<int> *)&local_30);
  local_2c[0] = 3;
  AudioControl::getEqGain((QList *)&local_30,uVar1);
  QMap<SetupEqView::SetupEqMode,QList<int>>::insert
            (this_01,(QMap<SetupEqView::SetupBalanceMode,QList<int>> *)local_2c,(QList *)&local_30);
  QList<int>::~QList((QList<int> *)&local_30);
  local_2c[0] = 4;
  AudioControl::getEqGain((QList *)&local_30,uVar1);
  QMap<SetupEqView::SetupEqMode,QList<int>>::insert
            (this_01,(QMap<SetupEqView::SetupBalanceMode,QList<int>> *)local_2c,(QList *)&local_30);
  QList<int>::~QList((QList<int> *)&local_30);
  local_2c[0] = 5;
  AudioControl::getEqGain((QList *)&local_30,uVar1);
  QMap<SetupEqView::SetupEqMode,QList<int>>::insert
            (this_01,(QMap<SetupEqView::SetupBalanceMode,QList<int>> *)local_2c,(QList *)&local_30);
  QList<int>::~QList((QList<int> *)&local_30);
  local_2c[0] = 6;
  AudioControl::getEqGain((QList *)&local_30,uVar1);
  QMap<SetupEqView::SetupEqMode,QList<int>>::insert
            (this_01,(QMap<SetupEqView::SetupSubMode,QList<int>> *)local_2c,(QList *)&local_30);
  QList<int>::~QList((QList<int> *)&local_30);
  local_2c[0] = 7;
  readEqSetting((SetupEqView *)&local_30);
  QMap<SetupEqView::SetupEqMode,QList<int>>::insert
            (this_01,(QMap<SetupEqView::SetupSubMode,QList<int>> *)local_2c,(QList *)&local_30);
  QList<int>::~QList((QList<int> *)&local_30);
  local_2c[0] = *(undefined4 *)(this + 0x3c);
  *(undefined4 **)(this + 0x3c) = &QMapDataBase::shared_null;
  QMap<SetupEqView::SetupSubMode,QList<int>>::~QMap
            ((QMap<SetupEqView::SetupSubMode,QList<int>> *)local_2c);
  local_2c[0] = 0;
  AudioControl::getSubGain((QList *)&local_30,uVar1);
  QMap<SetupEqView::SetupSubMode,QList<int>>::insert
            ((QMap<SetupEqView::SetupSubMode,QList<int>> *)(this + 0x3c),(SetupSubMode *)local_2c,
             (QList *)&local_30);
  QList<int>::~QList((QList<int> *)&local_30);
  local_2c[0] = 1;
  AudioControl::getSubGain((QList *)&local_30,uVar1);
  QMap<SetupEqView::SetupSubMode,QList<int>>::insert
            ((QMap<SetupEqView::SetupSubMode,QList<int>> *)(this + 0x3c),(SetupSubMode *)local_2c,
             (QList *)&local_30);
  QList<int>::~QList((QList<int> *)&local_30);
  updateSubDefault(this);
  uVar1 = readEqMode();
  *(undefined4 *)(this + 0x34) = uVar1;
  updateEqDefault(this);
  QList<int>::~QList((QList<int> *)&local_3c);
  return;
}

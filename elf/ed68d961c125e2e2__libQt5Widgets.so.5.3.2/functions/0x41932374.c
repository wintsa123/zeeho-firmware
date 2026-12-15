// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractItemView::horizontalScrollMode、FUN_4192fee8、QAbstractScrollArea::horizontalScrollBar、QAbstractSlider::value、FUN_41934f2c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41932374
// 地址：0x41932374
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41932374(int param_1,undefined4 param_2,int param_3,int param_4,char param_5,int *param_6,
                 int *param_7)

{
  int iVar1;
  QAbstractSlider *this;
  undefined4 *puVar2;
  undefined4 uVar3;
  int local_28;
  int local_24;

  iVar1 = QAbstractItemView::horizontalScrollMode(*(QAbstractItemView **)(param_1 + 8));
  if (iVar1 != 0) {
    FUN_4192fee8(param_1,param_2,param_3,param_4);
    return;
  }
  uVar3 = 0;
  if (*(int *)(*(int *)(param_1 + 0x2c) + 4) != 0) {
    local_28 = iVar1;
    this = (QAbstractSlider *)
           QAbstractScrollArea::horizontalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
    iVar1 = QAbstractSlider::value(this);
    local_24 = *(int *)(*(int *)(param_1 + 0x1c) + 4) + -1;
    puVar2 = (undefined4 *)
             FUN_41934f2c(&local_28,
                          *(int *)(param_1 + 0x2c) +
                          *(int *)(*(int *)(param_1 + 0x2c) + 0xc) + iVar1 * 4,&local_24);
    uVar3 = *puVar2;
  }
  if (param_4 == 0) {
    if (param_5 == '\0') {
      if (param_3 == 0) {
        return;
      }
    }
    else {
      param_3 = 2;
    }
  }
  else {
    param_3 = 1;
  }
  FUN_41932216(param_1,param_2,uVar3,(param_6[2] - *param_6) + 1,param_3,1,
               *(undefined1 *)(*(int *)(param_1 + 4) + 0x2a0),(param_7[2] - *param_7) + 1);
  return;
}

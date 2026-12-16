// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractScrollArea::horizontalScrollBar、QAbstractSlider::value、FUN_41934f44，操作全局量 LAB_4192ff4e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4192fee8
// 地址：0x4192fee8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4192fee8(int param_1,undefined4 param_2,int param_3,int param_4,char param_5,int *param_6,
                int *param_7)

{
  QAbstractSlider *this;
  int iVar1;
  int iVar2;

  this = (QAbstractSlider *)
         QAbstractScrollArea::horizontalScrollBar(*(QAbstractScrollArea **)(param_1 + 8));
  iVar1 = QAbstractSlider::value(this);
  iVar2 = FUN_41934f44(*(undefined4 *)(param_1 + 8));
  if (iVar2 == 0) {
    if (param_3 == 3) {
      iVar2 = *param_7 - ((param_6[2] - *param_6) - (param_7[2] - *param_7)) / 2;
    }
    else {
      if (param_4 == 0) {
        if (param_5 == '\0') {
          return iVar1;
        }
        iVar2 = param_7[2] - ((param_6[2] - *param_6) + 1);
        goto LAB_4192ff4e;
      }
      iVar2 = *param_7;
    }
  }
  else {
    if (param_3 != 3) {
      if (param_4 != 0) {
        return iVar1 - *param_7;
      }
      if (param_5 == '\0') {
        return iVar1;
      }
      iVar2 = ((param_6[2] - *param_6) + 1) - param_7[2];
LAB_4192ff4e:
      if (*param_7 < iVar2) {
        iVar2 = *param_7;
      }
      return iVar1 + iVar2;
    }
    iVar2 = ((param_6[2] - *param_6) - (param_7[2] - *param_7)) / 2 - *param_7;
  }
  return iVar1 + iVar2;
}

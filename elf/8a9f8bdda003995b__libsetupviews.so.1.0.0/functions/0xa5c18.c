// 功能：AbstractWheelWidget 信号分发器：case0 激活 stopped 信号，case1 处理 indexChange(int)，case2 通过 QScroller 滚动到 index*itemHeight+50000 的位置；case10 按方法指针清理 stopped/indexChange 连接。
// 名称：FUN_000a5c18
// 地址：0xa5c18
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000a5c18(QObject *param_1,int param_2,int param_3,undefined4 *param_4)

{
  QPointF *pQVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint in_fpscr;
  double dVar6;
  QObject *pQStack_18;
  float fStack_14;
  void *pvStack_10;

  if (param_2 == 0) {
    if (param_3 == 1) {
      AbstractWheelWidget::indexChange((AbstractWheelWidget *)param_1,*(int *)param_4[1]);
      return;
    }
    if (param_3 == 2) {
      iVar3 = *(int *)param_4[1];
      pQStack_18 = param_1;
      fStack_14 = (float)iVar3;
      pQVar1 = (QPointF *)QScroller::scroller(param_1);
      iVar2 = (**(code **)(*(int *)param_1 + 0xcc))(param_1);
      pQStack_18 = (QObject *)0x0;
      dVar6 = (double)VectorSignedToFloat(iVar2 * iVar3,(byte)(in_fpscr >> 0x16) & 3);
      fStack_14 = (float)(dVar6 + 50000.0);
      QScroller::scrollTo(pQVar1,(int)&pQStack_18);
      return;
    }
    if (param_3 == 0) {
      fStack_14 = *(float *)param_4[1];
      pvStack_10 = (void *)0x0;
      pQStack_18 = (QObject *)&AbstractWheelWidget::staticMetaObject;
      QMetaObject::activate
                (param_1,(QMetaObject *)&AbstractWheelWidget::staticMetaObject,0,&pvStack_10);
      return;
    }
  }
  else if (param_2 == 10) {
    puVar4 = (undefined4 *)*param_4;
    puVar5 = (undefined4 *)param_4[1];
    if (((code *)*puVar5 == AbstractWheelWidget::stopped) && (puVar5[1] == 0)) {
      *puVar4 = 0;
    }
    if (((code *)*puVar5 == AbstractWheelWidget::indexChange) && (puVar5[1] == 0)) {
      *puVar4 = 1;
    }
  }
  return;
}

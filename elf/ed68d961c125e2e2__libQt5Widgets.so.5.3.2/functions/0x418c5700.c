// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QFrame::QFrame、QVBoxLayout::QVBoxLayout、QLabel::QLabel、QBoxLayout::addWidget，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418c5700
// 地址：0x418c5700
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418c5700(int param_1,undefined4 param_2,undefined4 param_3)

{
  QFrame *pQVar1;
  QVBoxLayout *this;
  QLabel *pQVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;

  if (*(int *)(param_1 + 0xc) == 0) {
    iStack_20 = param_1;
    uStack_1c = param_2;
    uStack_18 = param_3;
    pQVar1 = operator_new(0x18);
    QFrame::QFrame(pQVar1,*(undefined4 *)(param_1 + 0x18),0);
    *(QFrame **)(param_1 + 0xc) = pQVar1;
    this = operator_new(0x10);
    QVBoxLayout::QVBoxLayout(this);
    pQVar2 = operator_new(0x18);
    QLabel::QLabel(pQVar2,0,0);
    *(QLabel **)(param_1 + 8) = pQVar2;
    QBoxLayout::addWidget((QBoxLayout *)this,pQVar2,0,0);
    QWidget::setLayout(*(QWidget **)(param_1 + 0xc),(QLayout *)this);
    QFrame::setFrameShadow(*(undefined4 *)(param_1 + 0xc),0x10);
    QFrame::setFrameShape(*(undefined4 *)(param_1 + 0xc),1);
    pvVar3 = operator_new(0x30);
    FUN_418c4256();
    *(void **)(param_1 + 0x14) = pvVar3;
    QWidget::locale();
    FUN_418c42c8(pvVar3,(QLocale *)&uStack_1c);
    QLocale::~QLocale((QLocale *)&uStack_1c);
    uVar4 = *(undefined4 *)(param_1 + 0x14);
    QWidget::locale();
    QLocale::dateFormat(&iStack_20,(QLocale *)&uStack_1c,1);
    FUN_418c55c2(uVar4,&iStack_20);
    FUN_4186e0ca(&iStack_20);
    QLocale::~QLocale((QLocale *)&uStack_1c);
    FUN_418c4314(*(undefined4 *)(param_1 + 0x14),param_1 + 0x20);
    QWidget::setAutoFillBackground(*(QWidget **)(param_1 + 0xc),true);
    QWidget::setBackgroundRole(*(QWidget **)(param_1 + 0xc),10);
  }
  return;
}

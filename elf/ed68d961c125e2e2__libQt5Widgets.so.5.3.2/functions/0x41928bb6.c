// 功能：实现 focusNextPrevChild：处理相关业务逻辑；调用 QAbstractItemView::focusNextPrevChild、FUN_418739be、QKeyEvent::QKeyEvent、FUN_4186e0ca、QKeyEvent::~QKeyEvent，根据条件分支处理，返回处理结果。
// 名称：focusNextPrevChild
// 地址：0x41928bb6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::focusNextPrevChild(bool) */

uint __thiscall QAbstractItemView::focusNextPrevChild(QAbstractItemView *this,bool param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *local_48;
  QKeyEvent aQStack_44 [10];
  byte local_3a;

  iVar4 = *(int *)(this + 4);
  uVar3 = (uint)*(byte *)(iVar4 + 0x1f8);
  if (((uVar3 != 0) && (iVar1 = FUN_418739be(this,0), iVar1 == 0)) &&
     (iVar4 = FUN_418739be(*(undefined4 *)(iVar4 + 0x150),0), iVar4 == 0)) {
    local_48 = &QArrayData::shared_null;
    uVar2 = 0x1000002;
    if (param_1) {
      uVar2 = 0x1000001;
    }
    QKeyEvent::QKeyEvent(aQStack_44,6,uVar2,0,&local_48,0,1);
    FUN_4186e0ca(&local_48);
    (**(code **)(*(int *)this + 0x5c))(this,aQStack_44);
    if ((int)((uint)local_3a << 0x1d) < 0) {
      QKeyEvent::~QKeyEvent(aQStack_44);
      return uVar3;
    }
    QKeyEvent::~QKeyEvent(aQStack_44);
  }
  uVar3 = QWidget::focusNextPrevChild((QWidget *)this,param_1);
  return uVar3;
}

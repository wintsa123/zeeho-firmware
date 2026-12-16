// 功能：实现 inputMethodQuery：查询、读取或获取所需数据；调用 QTextEdit::inputMethodQuery、QWidget::inputMethodQuery、QVariant::QVariant、std::swap<QVariant::Private>、QVariant::~QVariant，操作全局量 LAB_418fdeca、LAB_418fdf6a，根据条件分支处理，读写参数对象字段。
// 名称：inputMethodQuery
// 地址：0x418fdea2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::inputMethodQuery(Qt::InputMethodQuery, QVariant) const */

Private * QTextEdit::inputMethodQuery(Private *param_1,int param_2,int param_3,QVariant *param_4)

{
  int iVar1;
  int iVar2;
  Private *this;
  QVariant *this_00;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  int extraout_s0;
  int extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  undefined8 local_60;
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int iStack_2c;
  int local_28;
  int iStack_24;

  this_00 = (QVariant *)&local_60;
  iVar4 = *(int *)(param_2 + 4);
  this = (Private *)&local_30;
  *(undefined4 *)(param_1 + 8) = 0x80000000;
  *(undefined4 *)param_1 = 0;
  if (param_3 == 0x100) {
    QWidget::inputMethodQuery(this);
    goto LAB_418fdeca;
  }
  piVar3 = *(int **)(iVar4 + 0x18c);
  pcVar5 = *(code **)(*piVar3 + 0x44);
  ::QVariant::QVariant((QVariant *)&local_40,param_4);
  (*pcVar5)(this,piVar3,param_3,(QVariant *)&local_40);
  std::swap<QVariant::Private>(param_1,this);
  ::QVariant::~QVariant((QVariant *)this);
  ::QVariant::~QVariant((QVariant *)&local_40);
  iVar1 = FUN_418fe722(iVar4);
  iVar4 = QAbstractSlider::value(*(QAbstractSlider **)(iVar4 + 0x134));
  iVar2 = ::QVariant::type();
  if (iVar2 == 0x14) {
    ::QVariant::toRectF();
    local_50 = extraout_s0;
    local_4c = extraout_s1;
    local_48 = extraout_s2;
    local_44 = extraout_s3;
    FUN_418910dc((QVariant *)&local_40,&local_50);
    local_30 = local_40 - iVar1;
    local_28 = local_38 - iVar1;
    iStack_2c = local_3c - iVar4;
    iStack_24 = local_34 - iVar4;
LAB_418fdf6a:
    ::QVariant::QVariant(this_00,(QRect *)this);
    this = (Private *)this_00;
  }
  else {
    iVar2 = ::QVariant::type();
    if (iVar2 == 0x1a) {
      local_60 = ::QVariant::toPointF();
      FUN_4187399e(&local_50,&local_60);
    }
    else {
      iVar2 = ::QVariant::type();
      if (iVar2 == 0x13) {
        ::QVariant::toRect();
        local_30 = local_40 - iVar1;
        local_28 = local_38 - iVar1;
        iStack_2c = local_3c - iVar4;
        iStack_24 = local_34 - iVar4;
        this_00 = (QVariant *)&local_50;
        goto LAB_418fdf6a;
      }
      iVar2 = ::QVariant::type();
      if (iVar2 != 0x19) {
        return param_1;
      }
      ::QVariant::toPoint();
    }
    local_40 = local_50 - iVar1;
    local_3c = local_4c - iVar4;
    ::QVariant::QVariant((QVariant *)this,(QPoint *)&local_40);
  }
LAB_418fdeca:
  std::swap<QVariant::Private>(param_1,this);
  ::QVariant::~QVariant((QVariant *)this);
  return param_1;
}

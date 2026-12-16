// 功能：实现 resolveLocale：解析输入并执行相应处理流程；调用 QWidgetPrivate::resolveLocale、FUN_418739be、QWidget::locale、QLocale::QLocale、setLocale_helper，根据条件分支处理，返回处理结果。
// 名称：resolveLocale
// 地址：0x4188477a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::resolveLocale() */

void QWidgetPrivate::resolveLocale(void)

{
  QWidgetPrivate *in_r0;
  int iVar1;
  int iVar2;
  QLocale aQStack_14 [4];

  iVar2 = *(int *)(in_r0 + 4);
  iVar1 = FUN_418739be(iVar2,0x57);
  if (iVar1 == 0) {
    if ((*(uint *)(*(int *)(iVar2 + 0x14) + 8) & 1) == 0) {
      QWidget::locale();
    }
    else {
      QLocale::QLocale(aQStack_14);
    }
    setLocale_helper(in_r0,aQStack_14,false);
    QLocale::~QLocale(aQStack_14);
  }
  return;
}

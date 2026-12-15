// 功能：实现 viewportSizeHint：检查条件或比较数据并返回判断结果；调用 QScrollArea::viewportSizeHint、FUN_4186e0fe、QFontMetrics::QFontMetrics、QFontMetrics::height、QFontMetrics::~QFontMetrics，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：viewportSizeHint
// 地址：0x41908504
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QScrollArea::viewportSizeHint() const */

void QScrollArea::viewportSizeHint(void)

{
  int *in_r0;
  int *piVar1;
  int in_r1;
  int iVar2;
  QFontMetrics aQStack_14 [4];

  iVar2 = *(int *)(in_r1 + 4);
  piVar1 = (int *)FUN_4186e0fe(iVar2 + 0x18c);
  if (piVar1 == (int *)0x0) {
    QFontMetrics::QFontMetrics(aQStack_14,(QFont *)(*(int *)(in_r1 + 0x14) + 0x28));
    iVar2 = QFontMetrics::height();
    QFontMetrics::~QFontMetrics(aQStack_14);
    in_r0[1] = iVar2 << 2;
    *in_r0 = iVar2 * 6;
  }
  else if (*(char *)(iVar2 + 0x19c) == '\0') {
    FUN_41876a52();
  }
  else {
    (**(code **)(*piVar1 + 0x38))();
  }
  return;
}

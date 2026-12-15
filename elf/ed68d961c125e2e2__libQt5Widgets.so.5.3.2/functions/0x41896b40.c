// 功能：将调用转交给 qDrawPlainRect。
// 名称：qDrawPlainRect
// 地址：0x41896b40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* qDrawPlainRect(QPainter*, QRect const&, QColor const&, int, QBrush const*) */

void qDrawPlainRect(QPainter *param_1,QRect *param_2,QColor *param_3,int param_4,QBrush *param_5)

{
  qDrawPlainRect(param_1,*(int *)param_2,*(int *)(param_2 + 4),
                 (*(int *)(param_2 + 8) - *(int *)param_2) + 1,
                 (*(int *)(param_2 + 0xc) - *(int *)(param_2 + 4)) + 1,param_3,param_4,param_5);
  return;
}

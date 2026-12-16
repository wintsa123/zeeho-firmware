// 功能：将调用转交给 getContentsMargins。
// 名称：getContentsMargins
// 地址：0x4197d42c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsWidget::getContentsMargins(float*, float*, float*, float*) const */

void __thiscall
QGraphicsWidget::getContentsMargins
          (QGraphicsWidget *this,float *param_1,float *param_2,float *param_3,float *param_4)

{
  getContentsMargins(this + -0x10,param_1,param_2,param_3,param_4);
  return;
}

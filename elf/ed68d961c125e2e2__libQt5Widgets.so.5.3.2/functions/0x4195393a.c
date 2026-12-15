// 功能：实现 columnMaximumWidth：处理相关业务逻辑；调用 QGraphicsGridLayout::columnMaximumWidth，操作全局量 LAB_4186bcd0，返回处理结果。
// 名称：columnMaximumWidth
// 地址：0x4195393a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::columnMaximumWidth(int) const */

void __thiscall QGraphicsGridLayout::columnMaximumWidth(QGraphicsGridLayout *this,int param_1)

{
  (*(code *)&LAB_4186bcd0)(*(int *)(this + 4) + 0x8c,2,param_1,1);
  return;
}

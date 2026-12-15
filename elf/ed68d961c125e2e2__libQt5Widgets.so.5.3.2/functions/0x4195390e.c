// 功能：实现 columnPreferredWidth：处理相关业务逻辑；调用 QGraphicsGridLayout::columnPreferredWidth，操作全局量 LAB_4186bcd0，返回处理结果。
// 名称：columnPreferredWidth
// 地址：0x4195390e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::columnPreferredWidth(int) const */

void __thiscall QGraphicsGridLayout::columnPreferredWidth(QGraphicsGridLayout *this,int param_1)

{
  (*(code *)&LAB_4186bcd0)(*(int *)(this + 4) + 0x8c,1,param_1);
  return;
}

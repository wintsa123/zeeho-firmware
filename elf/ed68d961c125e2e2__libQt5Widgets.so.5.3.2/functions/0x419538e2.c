// 功能：实现 columnMinimumWidth：处理相关业务逻辑；调用 QGraphicsGridLayout::columnMinimumWidth，操作全局量 LAB_4186bcd0，返回处理结果。
// 名称：columnMinimumWidth
// 地址：0x419538e2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsGridLayout::columnMinimumWidth(int) const */

void __thiscall QGraphicsGridLayout::columnMinimumWidth(QGraphicsGridLayout *this,int param_1)

{
  (*(code *)&LAB_4186bcd0)(*(int *)(this + 4) + 0x8c,0,param_1,1);
  return;
}

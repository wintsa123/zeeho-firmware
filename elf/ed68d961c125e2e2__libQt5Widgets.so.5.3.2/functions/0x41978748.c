// 功能：实现 freeStyleOptionsArray：清理、释放相关资源或注销对象；调用 QGraphicsViewPrivate::freeStyleOptionsArray、FUN_4197cd54、QStyleOption::~QStyleOption、operator_delete__，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：freeStyleOptionsArray
// 地址：0x41978748
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsViewPrivate::freeStyleOptionsArray(QStyleOptionGraphicsItem*) */

void __thiscall
QGraphicsViewPrivate::freeStyleOptionsArray
          (QGraphicsViewPrivate *this,QStyleOptionGraphicsItem *param_1)

{
  QStyleOptionGraphicsItem *this_00;

  this[0x195] = (QGraphicsViewPrivate)((byte)this[0x195] & 0xfb);
  FUN_4197cd54(this + 0x2c4);
  if ((param_1 ==
       (QStyleOptionGraphicsItem *)(*(int *)(this + 0x2c4) + *(int *)(*(int *)(this + 0x2c4) + 0xc))
      ) || (param_1 == (QStyleOptionGraphicsItem *)0x0)) {
    return;
  }
  this_00 = param_1 + *(int *)(param_1 + -4) * 0x5c;
  while (param_1 != this_00) {
    this_00 = this_00 + -0x5c;
    QStyleOption::~QStyleOption((QStyleOption *)this_00);
  }
  operator_delete__(param_1 + -8);
  return;
}

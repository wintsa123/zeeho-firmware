// 功能：实现 accept：处理相关业务逻辑；调用 QGestureEvent::accept，操作全局量 LAB_4185e5bc，返回处理结果。
// 名称：accept
// 地址：0x4188c482
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGestureEvent::accept(Qt::GestureType) */

void __thiscall QGestureEvent::accept(QGestureEvent *this,undefined4 param_2)

{
  (*(code *)&LAB_4185e5bc)(this,param_2,1);
  return;
}

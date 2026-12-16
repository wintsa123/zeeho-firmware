// 功能：QPaintEngineEx：绘制 Ellipse。
// 名称：drawEllipse
// 地址：0x41b7b418
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::drawEllipse(QRectF const&) */

void __thiscall QPaintEngineEx::drawEllipse(QPaintEngineEx *this,QRectF *param_1)

{
  int local_a0;
  undefined *local_9c;
  undefined8 *local_98;
  int local_94;
  undefined4 local_90;
  undefined8 local_78;
  undefined1 auStack_70 [100];

  local_a0 = 0;
  local_78 = FUN_41ba0a80(0,0xc3b40000,param_1,auStack_70,&local_a0);
  if (local_a0 != 0) {
    local_94 = local_a0 + 1;
    local_90 = 5;
    local_9c = &DAT_41bfa44c;
    local_98 = &local_78;
    (**(code **)(*(int *)this + 0x5c))(this,(QVectorPath *)&local_9c);
    QVectorPath::~QVectorPath((QVectorPath *)&local_9c);
  }
  return;
}

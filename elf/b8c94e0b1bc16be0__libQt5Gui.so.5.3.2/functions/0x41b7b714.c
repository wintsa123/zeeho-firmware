// 功能：QPaintEngineEx：绘制 Polygon。
// 名称：drawPolygon
// 地址：0x41b7b714
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::drawPolygon(QPointF const*, int, QPaintEngine::PolygonDrawMode) */

void __thiscall
QPaintEngineEx::drawPolygon(QPaintEngineEx *this,undefined4 param_1,undefined4 param_2,uint param_4)

{
  int iVar1;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  uint uStack_28;

  if (param_4 < 4) {
    uStack_28 = (uint)*(ushort *)(&DAT_41bd1b48 + param_4 * 2);
  }
  else {
    uStack_28 = 0;
  }
  local_34 = 0;
  uStack_30 = param_1;
  local_2c = param_2;
  if (param_4 == 3) {
    iVar1 = *(int *)(this + 4);
    if (iVar1 != 0) {
      iVar1 = iVar1 + -4;
    }
    (**(code **)(*(int *)this + 100))(this,(QVectorPath *)&local_34,iVar1 + 0x20);
  }
  else {
    (**(code **)(*(int *)this + 0x5c))(this,(QVectorPath *)&local_34);
  }
  QVectorPath::~QVectorPath((QVectorPath *)&local_34);
  return;
}

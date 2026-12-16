// 功能：QBlitterPaintEngine：绘制 Polygon。
// 名称：drawPolygon
// 地址：0x41b7dd38
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QBlitterPaintEngine::drawPolygon(QPointF const*, int, QPaintEngine::PolygonDrawMode) */

void __thiscall
QBlitterPaintEngine::drawPolygon(QBlitterPaintEngine *this,float *param_1,int param_2,uint param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_8b8;
  float *pfStack_8b4;
  int iStack_8b0;
  uint uStack_8ac;
  float fStack_894;
  float fStack_890;
  float fStack_88c;
  float fStack_888;
  undefined1 uStack_844;

  FUN_41b7e00a(*(undefined4 *)(this + 0x10));
  iVar3 = *(int *)(this + 0x10);
  iVar2 = FUN_41b7defe();
  if ((param_4 == 3) || (bVar1 = QVectorPath::isRect<float>(param_1,param_2), !bVar1)) {
    FUN_41b861e2(this);
    if ((param_4 != 3) && (FUN_41b86224(this), *(int *)(iVar2 + 0x198) != 0)) {
      QRasterPaintEngine::fillPolygon((QRasterPaintEngine *)this,param_1,param_2,param_4);
    }
    if (*(int *)(iVar2 + 0x10c) != 0) {
      if (param_4 < 4) {
        uStack_8ac = (uint)*(ushort *)(&DAT_41bd1db4 + param_4 * 2);
      }
      else {
        uStack_8ac = 0;
      }
      uStack_8b8 = 0;
      pfStack_8b4 = param_1;
      iStack_8b0 = param_2;
      if ((int)((uint)*(byte *)(iVar2 + 0x22c) << 0x1e) < 0) {
        FUN_41b850f4(&fStack_894,iVar2,iVar3 + 0x124,iVar3 + 0x134);
        uStack_844 = (undefined1)((*(byte *)(iVar2 + 0x22c) & 0x3f) >> 5);
        FUN_41b656c0(&fStack_894,&uStack_8b8);
        FUN_41b8513a(&fStack_894);
      }
      else {
        QPaintEngineEx::stroke
                  ((QPaintEngineEx *)this,(QVectorPath *)&uStack_8b8,(QPen *)(iVar2 + 0x104));
      }
      QVectorPath::~QVectorPath((QVectorPath *)&uStack_8b8);
    }
  }
  else {
    fStack_894 = *param_1;
    fStack_890 = param_1[1];
    fStack_88c = param_1[4] - fStack_894;
    fStack_888 = param_1[5] - fStack_890;
    (**(code **)(*(int *)this + 0x18))(this,&fStack_894,1);
  }
  return;
}

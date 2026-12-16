// 功能：QPaintEngineEx：绘制 Rects。
// 名称：drawRects
// 地址：0x41b7b17e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::drawRects(QRectF const*, int) */

void __thiscall QPaintEngineEx::drawRects(QPaintEngineEx *this,QRectF *param_1,int param_2)

{
  int iVar1;
  undefined4 local_74;
  float *pfStack_70;
  undefined4 local_6c;
  undefined4 local_68;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;

  for (iVar1 = 0; iVar1 < param_2; iVar1 = iVar1 + 1) {
    local_50 = *(float *)param_1;
    local_68 = 0x11;
    local_4c = *(float *)(param_1 + 4);
    local_74 = 0;
    local_6c = 5;
    local_48 = local_50 + *(float *)(param_1 + 8);
    local_3c = local_4c + *(float *)(param_1 + 0xc);
    pfStack_70 = &local_50;
    local_44 = local_4c;
    local_40 = local_48;
    local_38 = local_50;
    local_34 = local_3c;
    local_30 = local_50;
    local_2c = local_4c;
    (**(code **)(*(int *)this + 0x5c))(this,(QVectorPath *)&local_74);
    QVectorPath::~QVectorPath((QVectorPath *)&local_74);
    param_1 = param_1 + 0x10;
  }
  return;
}

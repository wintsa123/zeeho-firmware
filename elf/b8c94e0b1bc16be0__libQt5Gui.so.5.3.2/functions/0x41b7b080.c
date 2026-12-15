// 功能：实现 fillRect：处理相关业务逻辑；调用 QPaintEngineEx::fillRect、QVectorPath::~QVectorPath，读写参数对象字段，返回处理结果。
// 名称：fillRect
// 地址：0x41b7b080
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::fillRect(QRectF const&, QBrush const&) */

void QPaintEngineEx::fillRect(QRectF *param_1,QBrush *param_2)

{
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float *local_28;
  undefined4 local_24;
  undefined4 uStack_20;

  local_4c = *(float *)param_2;
  local_2c = 0;
  local_28 = &local_4c;
  local_48 = *(float *)(param_2 + 4);
  local_44 = local_4c + *(float *)(param_2 + 8);
  local_24 = 4;
  uStack_20 = 0x11;
  local_38 = local_48 + *(float *)(param_2 + 0xc);
  local_40 = local_48;
  local_3c = local_44;
  local_34 = local_4c;
  local_30 = local_38;
  (**(code **)(*(int *)param_1 + 0x60))(param_1,(QVectorPath *)&local_2c);
  QVectorPath::~QVectorPath((QVectorPath *)&local_2c);
  return;
}

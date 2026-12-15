// 功能：实现 clip：处理相关业务逻辑；调用 QPaintEngineEx::clip、VectorSignedToFloat、QVectorPath::~QVectorPath，读写参数对象字段，返回处理结果。
// 名称：clip
// 地址：0x41b7b008
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngineEx::clip(QRect const&, Qt::ClipOperation) */

void QPaintEngineEx::clip(int *param_1,undefined4 *param_2)

{
  uint in_fpscr;
  undefined4 local_54;
  undefined4 *local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_30 = VectorSignedToFloat(*param_2,(byte)(in_fpscr >> 0x16) & 3);
  local_28 = VectorSignedToFloat(param_2[2] + 1,(byte)(in_fpscr >> 0x16) & 3);
  local_54 = 0;
  local_50 = &local_30;
  local_4c = 5;
  uStack_48 = 0x11;
  local_2c = VectorSignedToFloat(param_2[1],(byte)(in_fpscr >> 0x16) & 3);
  local_1c = VectorSignedToFloat(param_2[3] + 1,(byte)(in_fpscr >> 0x16) & 3);
  local_24 = local_2c;
  local_20 = local_28;
  local_18 = local_30;
  local_14 = local_1c;
  local_10 = local_30;
  local_c = local_2c;
  (**(code **)(*param_1 + 0x68))(param_1,(QVectorPath *)&local_54);
  QVectorPath::~QVectorPath((QVectorPath *)&local_54);
  return;
}

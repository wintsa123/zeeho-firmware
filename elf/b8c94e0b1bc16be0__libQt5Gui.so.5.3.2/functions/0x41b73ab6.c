// 功能：实现 map：处理相关业务逻辑；调用 QMatrix::map，读写参数对象字段，返回处理结果。
// 名称：map
// 地址：0x41b73ab6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix::map(QLineF const&) const */

undefined4 __thiscall QMatrix::map(QMatrix *this,QLineF *param_1)

{
  undefined4 local_50;
  undefined4 local_4c;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;

  local_4c = *(undefined4 *)(param_1 + 4);
  local_50 = *(undefined4 *)param_1;
  local_48 = map(this,(QPointF *)&local_50);
  local_3c = *(undefined4 *)(param_1 + 0xc);
  local_40 = *(undefined4 *)(param_1 + 8);
  map(this,(QPointF *)&local_40);
  return (undefined4)local_48;
}

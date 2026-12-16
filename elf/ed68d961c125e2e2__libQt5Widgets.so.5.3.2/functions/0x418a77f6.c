// 功能：实现 point：处理相关业务逻辑；调用 QPolygon::point，读写参数对象字段，返回处理结果。
// 名称：point
// 地址：0x418a77f6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPolygon::point(int) const */

int QPolygon::point(int param_1)

{
  int *in_r1;
  undefined4 uVar1;
  int in_r2;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)(*in_r1 + in_r2 * 8 + *(int *)(*in_r1 + 0xc));
  uVar1 = puVar2[1];
  *(undefined4 *)param_1 = *puVar2;
  *(undefined4 *)(param_1 + 4) = uVar1;
  return param_1;
}

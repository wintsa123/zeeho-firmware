// 功能：实现 elementAt：处理相关业务逻辑；调用 QPainterPath::elementAt，读写参数对象字段，返回处理结果。
// 名称：elementAt
// 地址：0x41b8f9a2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPainterPath::elementAt(int) const */

int QPainterPath::elementAt(int param_1)

{
  int *in_r1;
  undefined4 uVar1;
  int in_r2;
  undefined4 *puVar2;
  undefined4 uVar3;

  puVar2 = (undefined4 *)(in_r2 * 0xc + *(int *)(*in_r1 + 4) + *(int *)(*(int *)(*in_r1 + 4) + 0xc))
  ;
  uVar1 = puVar2[1];
  uVar3 = puVar2[2];
  *(undefined4 *)param_1 = *puVar2;
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(param_1 + 8) = uVar3;
  return param_1;
}

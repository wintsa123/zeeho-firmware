// 功能：实现 xmlBufferEmpty：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段。
// 名称：xmlBufferEmpty
// 地址：0x4d418
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlBufferEmpty(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;

  if ((param_1 == (undefined4 *)0x0) ||
     (puVar2 = (undefined1 *)*param_1, puVar2 == (undefined1 *)0x0)) {
    return;
  }
  param_1[1] = 0;
  if (param_1[3] == 2) {
    *param_1 = "";
    return;
  }
  if ((param_1[3] == 3) && (puVar1 = (undefined1 *)param_1[4], puVar1 != (undefined1 *)0x0)) {
    *param_1 = puVar1;
    param_1[2] = puVar2 + (param_1[2] - (int)puVar1);
    *puVar1 = 0;
    return;
  }
  *puVar2 = 0;
  return;
}

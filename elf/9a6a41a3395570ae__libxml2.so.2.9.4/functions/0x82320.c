// 功能：实现 xmlBufEmpty：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x7ffffffe、0x7fffffff。
// 名称：xmlBufEmpty
// 地址：0x82320
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlBufEmpty(undefined4 *param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  if (((param_1 == (undefined4 *)0x0) || (param_1[8] != 0)) ||
     (puVar2 = (undefined1 *)*param_1, puVar2 == (undefined1 *)0x0)) {
    return;
  }
  uVar4 = param_1[2];
  bVar5 = uVar4 <= (uint)param_1[6];
  if (param_1[6] != uVar4) {
    bVar5 = 0x7ffffffe < uVar4;
  }
  if (!bVar5) {
    param_1[6] = uVar4;
  }
  uVar4 = 0;
  param_1[5] = 0;
  if (param_1[3] == 2) {
    uVar3 = param_1[6];
    if (0x7ffffffe < uVar3) {
      param_1[2] = 0x7fffffff;
    }
    *param_1 = "";
    if (0x7ffffffe >= uVar3) {
      param_1[2] = uVar3;
    }
  }
  else {
    if ((param_1[3] == 3) && (puVar1 = (undefined1 *)param_1[4], puVar1 != (undefined1 *)0x0)) {
      *param_1 = puVar1;
      param_1[6] = puVar2 + (param_1[6] - (int)puVar1);
      *puVar1 = 0;
      uVar4 = param_1[5];
    }
    else {
      *puVar2 = 0;
      uVar4 = param_1[5];
    }
    uVar3 = param_1[6];
    if (0x7ffffffe < uVar3) {
      uVar3 = 0x7fffffff;
    }
    param_1[2] = uVar3;
    if (0x7ffffffe < uVar4) {
      param_1[1] = 0x7fffffff;
      return;
    }
  }
  param_1[1] = uVar4;
  return;
}

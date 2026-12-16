// 功能：实现 xmlListReverse：处理相关业务逻辑；根据条件分支处理，包含循环遍历。
// 名称：xmlListReverse
// 地址：0x50270
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlListReverse(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  if (param_1 != (int *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    puVar3 = (undefined4 *)*puVar1;
    puVar4 = puVar3;
    if (puVar1 != puVar3) {
      puVar2 = puVar1;
      while( true ) {
        *puVar2 = puVar2[1];
        puVar2[1] = puVar4;
        puVar3 = (undefined4 *)*puVar4;
        if (puVar1 == puVar3) break;
        puVar2 = puVar4;
        puVar4 = puVar3;
      }
    }
    *puVar4 = puVar4[1];
    puVar4[1] = puVar3;
  }
  return;
}

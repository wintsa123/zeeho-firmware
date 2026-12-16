// 功能：实现 uuid_copy：复制、移动或整理数据；包含循环遍历，读写参数对象字段。
// 名称：uuid_copy
// 地址：0x1131c
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

void uuid_copy(int param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar3;
  undefined1 *puVar2;

  puVar1 = (undefined1 *)(param_1 + -1);
  puVar3 = param_2;
  do {
    puVar2 = puVar3 + 1;
    puVar1 = puVar1 + 1;
    *puVar1 = *puVar3;
    puVar3 = puVar2;
  } while (puVar2 != param_2 + 0x10);
  return;
}

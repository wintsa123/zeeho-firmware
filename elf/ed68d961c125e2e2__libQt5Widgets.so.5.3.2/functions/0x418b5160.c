// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_418b5160
// 地址：0x418b5160
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418b5160(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;

  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = operator_new(0x28);
    *puVar1 = 0;
    puVar1[6] = 0x80000000;
    puVar1[4] = 0;
    puVar1[1] = &QArrayData::shared_null;
    puVar1[2] = 0;
    puVar1[3] = &QArrayData::shared_null;
    *(undefined1 *)(puVar1 + 8) = 0;
    *param_1 = puVar1;
    FUN_418b50ec();
  }
  return;
}

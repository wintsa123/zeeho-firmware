// 功能：向 param_1 指定的向量追加一个 4 字节元素：begin 与 end 相等时调用 0x14be4 扩容，否则把 *param_2 写入 end 并递增 end。
// 名称：FUN_00014c7c
// 地址：0x14c7c
// 组件：ec_manager_service
// 反编译器：Ghidra 12.2

void FUN_00014c7c(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 == *(undefined4 **)(param_1 + 8)) {
    FUN_00014be4();
    return;
  }
  *puVar1 = *param_2;
  *(undefined4 **)(param_1 + 4) = puVar1 + 1;
  return;
}

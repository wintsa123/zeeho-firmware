// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new__，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4197f7ca
// 地址：0x4197f7ca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4197f7ca(int param_1)

{
  undefined4 *puVar1;

  if (*(int *)(param_1 + 0xb8) == 0) {
    puVar1 = operator_new__(0x10);
    *(undefined4 **)(param_1 + 0xb8) = puVar1;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
  }
  return;
}

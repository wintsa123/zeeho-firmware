// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4100bf78、FUN_4100fb20，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4100fb9c
// 地址：0x4100fb9c
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void FUN_4100fb9c(int param_1,undefined1 *param_2)

{
  undefined8 *puVar1;
  undefined8 local_10;

  puVar1 = &local_10;
  if (*(int *)(param_1 + 8) == 3) {
    *(undefined1 *)(param_1 + 0x28) = 1;
    puVar1 = (undefined8 *)param_2;
  }
  else {
    local_10 = FUN_4100bf78(param_2,0);
  }
  FUN_4100fb20(param_1,puVar1);
  return;
}

// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000197e0、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ba40
// 地址：0x1ba40
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001ba40(void *param_1)

{
  int iVar1;

  iVar1 = *(int *)((int)param_1 + 0x14);
  FUN_000197e0();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x14) = 0;
    (**(code **)(iVar1 + 0x48))(iVar1);
  }
  free(param_1);
  return;
}

// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000267ee、free、FUN_00033dac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00026b8a
// 地址：0x26b8a
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00026b8a(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  uVar2 = 0;
  while( true ) {
    if ((uint)param_1[2] <= uVar2) break;
    iVar1 = uVar2 * 4;
    uVar2 = uVar2 + 1;
    FUN_000267ee(*(undefined4 *)((int)*param_1 + iVar1));
  }
  free((void *)*param_1);
  free((void *)param_1[0x13]);
  free((void *)param_1[0x14]);
  free((void *)param_1[9]);
  free((void *)param_1[0xb]);
  free((void *)param_1[0x18]);
  FUN_00033dac(param_1[0x5d]);
  FUN_00033dac(param_1[0x5e]);
  free(param_1);
  return;
}

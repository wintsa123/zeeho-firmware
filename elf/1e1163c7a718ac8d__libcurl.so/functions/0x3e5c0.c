// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00049440、FUN_0003e524，读写参数对象字段。
// 名称：FUN_0003e5c0
// 地址：0x3e5c0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0003e5c0(int param_1)

{
  undefined4 *puVar1;
  undefined4 local_20;
  undefined4 uStack_1c;

  *(undefined4 *)(param_1 + 0x7b0) = 0;
  FUN_00049440(&local_20);
  puVar1 = (undefined4 *)(param_1 + 0x710);
  *puVar1 = local_20;
  *(undefined4 *)(param_1 + 0x714) = uStack_1c;
  *(byte *)(param_1 + 0x7b4) = *(byte *)(param_1 + 0x7b4) & 0xfd;
  *(undefined4 *)(param_1 + 0x730) = *puVar1;
  *(undefined4 *)(param_1 + 0x734) = *(undefined4 *)(param_1 + 0x714);
  *(undefined4 *)(param_1 + 0x740) = *puVar1;
  *(undefined4 *)(param_1 + 0x744) = *(undefined4 *)(param_1 + 0x714);
  *(undefined8 *)(param_1 + 0x738) = 0;
  *(undefined8 *)(param_1 + 0x748) = 0;
  *(undefined8 *)(param_1 + 0x6a8) = 0;
  *(undefined8 *)(param_1 + 0x6b0) = 0;
  *(uint *)(param_1 + 0x6c4) = *(uint *)(param_1 + 0x6c4) & 0x90;
  FUN_0003e524(param_1,*puVar1,*(undefined4 *)(param_1 + 0x714));
  return;
}

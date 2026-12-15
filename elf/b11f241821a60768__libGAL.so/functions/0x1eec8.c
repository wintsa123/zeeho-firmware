// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gcoOS_FreeMemory、gcoOS_DeleteMutex，操作全局量 DAT_00055524，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001eec8
// 地址：0x1eec8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001eec8(int param_1)

{
  undefined4 *puVar1;

  DAT_00055524 = DAT_00055524 + 1;
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  while (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = *puVar1;
    gcoOS_FreeMemory(0);
    puVar1 = *(undefined4 **)(param_1 + 0xc);
  }
  gcoOS_DeleteMutex(0,*(undefined4 *)(param_1 + 4));
  gcoOS_FreeMemory(0,param_1);
  DAT_00055524 = DAT_00055524 + 1;
  return 0;
}

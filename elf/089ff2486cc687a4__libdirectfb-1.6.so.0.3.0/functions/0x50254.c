// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_messages_derror、suspend、FUN_0005005c，使用字符串 "driver->Suspend failed during suspend (%s) "，并访问全局量 DAT_000c0c54，根据条件分支处理。
// 名称：FUN_00050254
// 地址：0x50254
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00050254(int param_1)

{
  int iVar1;
  int iVar2;

  for (iVar2 = *(int *)(DAT_000c0c54 + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
    while ((iVar1 = (**(code **)(*(int *)(iVar2 + 0x14) + 0x14))(),
           iVar1 != 0 && iVar1 != 0x192fa3ad && (-1 < *direct_config << 0x1c))) {
      direct_messages_derror(iVar1,"driver->Suspend failed during suspend (%s)\n",iVar2 + 0x20);
      iVar2 = *(int *)(iVar2 + 4);
      if (iVar2 == 0) goto LAB_000502a6;
    }
  }
LAB_000502a6:
  for (iVar2 = *(int *)(param_1 + 0x10); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
    if (*(int *)(iVar2 + 0x18) != 0) {
      *(undefined4 *)(iVar2 + 0x18) = 0;
      (**(code **)(*(int *)(*(int *)(iVar2 + 0x14) + 0x14) + 0x10))();
    }
    FUN_0005005c(iVar2);
  }
  return 0;
}

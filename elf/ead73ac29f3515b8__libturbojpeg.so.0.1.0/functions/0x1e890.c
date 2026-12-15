// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001e8d2，根据条件分支处理，读写参数对象字段，使用常量 0x14c、0x16c。
// 名称：FUN_0001e890
// 地址：0x1e890
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001e890(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x14c);
  (**(code **)(*(int *)(param_1 + 0x16c) + 8))();
  iVar1 = *(int *)(iVar2 + 0x14);
  if (iVar1 == 1) {
    *(undefined4 *)(iVar2 + 0x14) = 2;
    *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 1;
    return;
  }
  if (iVar1 == 2) {
    if (*(int *)(param_1 + 0xb8) != 0) {
      *(undefined4 *)(iVar2 + 0x14) = 1;
      *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 1;
      goto LAB_0001e8d2;
    }
  }
  else if ((iVar1 != 0) ||
          (iVar1 = *(int *)(param_1 + 0xb8), *(undefined4 *)(iVar2 + 0x14) = 2, iVar1 != 0)) {
    *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 1;
    return;
  }
  *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 1;
LAB_0001e8d2:
  *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 1;
  return;
}

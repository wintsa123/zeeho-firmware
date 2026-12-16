// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qt_convert_rgb888_to_rgb32_neon，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b0932c
// 地址：0x41b0932c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b0932c(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  uchar *puVar3;

  puVar3 = *(uchar **)(param_2 + 0x1c);
  puVar2 = *(uint **)(param_1 + 0x1c);
  for (iVar1 = 0; iVar1 < *(int *)(param_2 + 8); iVar1 = iVar1 + 1) {
    qt_convert_rgb888_to_rgb32_neon(puVar2,puVar3,*(int *)(param_2 + 4));
    puVar3 = puVar3 + *(int *)(param_2 + 0x24);
    puVar2 = (uint *)((int)puVar2 + *(int *)(param_1 + 0x24));
  }
  return;
}

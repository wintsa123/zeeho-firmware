// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020fcc、FUN_00020ef4，读写参数对象字段。
// 名称：FUN_00021128
// 地址：0x21128
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void FUN_00021128(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x16c);
  uVar1 = (*(undefined4 **)(param_1 + 0x18))[1];
  *(undefined4 *)(iVar3 + 0x10) = **(undefined4 **)(param_1 + 0x18);
  *(undefined4 *)(iVar3 + 0x14) = uVar1;
  FUN_00020fcc(iVar3);
  FUN_00020ef4(iVar3,0x7f,7);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  uVar1 = *(undefined4 *)(iVar3 + 0x14);
  *(undefined4 *)(iVar3 + 0x18) = 0;
  *(undefined4 *)(iVar3 + 0x1c) = 0;
  *puVar2 = *(undefined4 *)(iVar3 + 0x10);
  puVar2[1] = uVar1;
  return;
}

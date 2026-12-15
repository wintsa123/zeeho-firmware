// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001fbbc、FUN_0001fae4，读写参数对象字段。
// 名称：FUN_0001fd18
// 地址：0x1fd18
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_0001fd18(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x16c);
  uVar1 = (*(undefined4 **)(param_1 + 0x18))[1];
  *(undefined4 *)(iVar3 + 0x10) = **(undefined4 **)(param_1 + 0x18);
  *(undefined4 *)(iVar3 + 0x14) = uVar1;
  FUN_0001fbbc(iVar3);
  FUN_0001fae4(iVar3,0x7f,7);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  uVar1 = *(undefined4 *)(iVar3 + 0x14);
  *(undefined4 *)(iVar3 + 0x18) = 0;
  *(undefined4 *)(iVar3 + 0x1c) = 0;
  *puVar2 = *(undefined4 *)(iVar3 + 0x10);
  puVar2[1] = uVar1;
  return;
}

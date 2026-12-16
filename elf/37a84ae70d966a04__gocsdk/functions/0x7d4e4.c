// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007e088、FUN_0007d3fc、FUN_0007e2a4，包含循环遍历，读写参数对象字段。
// 名称：FUN_0007d4e4
// 地址：0x7d4e4
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0007d4e4(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = param_1 + 0xa0;
  iVar2 = param_4;
  do {
    FUN_0007e088(param_1,0x28,param_4 + 0x48,param_3,iVar2);
    param_1 = param_1 + 0x50;
    *(undefined4 *)(param_4 + 0x28) = *(undefined4 *)(param_3 + 0x20);
    *(undefined4 *)(param_4 + 0x2c) = *(undefined4 *)(param_3 + 0x24);
    *(undefined4 *)(param_4 + 0x30) = *(undefined4 *)(param_3 + 0x28);
    *(undefined4 *)(param_4 + 0x34) = *(undefined4 *)(param_3 + 0x2c);
    *(undefined4 *)(param_4 + 0x38) = *(undefined4 *)(param_3 + 0x30);
    *(undefined4 *)(param_4 + 0x3c) = *(undefined4 *)(param_3 + 0x34);
    *(undefined4 *)(param_4 + 0x40) = *(undefined4 *)(param_3 + 0x38);
    *(undefined4 *)(param_4 + 0x44) = *(undefined4 *)(param_3 + 0x3c);
    *(undefined4 *)(param_3 + 0x20) = *(undefined4 *)(param_4 + 0x168);
    *(undefined4 *)(param_3 + 0x24) = *(undefined4 *)(param_4 + 0x16c);
    *(undefined4 *)(param_3 + 0x28) = *(undefined4 *)(param_4 + 0x170);
    *(undefined4 *)(param_3 + 0x2c) = *(undefined4 *)(param_4 + 0x174);
    *(undefined4 *)(param_3 + 0x30) = *(undefined4 *)(param_4 + 0x178);
    *(undefined4 *)(param_3 + 0x34) = *(undefined4 *)(param_4 + 0x17c);
    *(undefined4 *)(param_3 + 0x38) = *(undefined4 *)(param_4 + 0x180);
    *(undefined4 *)(param_3 + 0x3c) = *(undefined4 *)(param_4 + 0x184);
    FUN_0007d3fc(param_4 + 0x28,param_4,5);
    FUN_0007e2a4(param_4,0x37,param_2,param_3 + 0x40);
    param_2 = param_2 + 0xdc;
  } while (param_1 != iVar1);
  return;
}

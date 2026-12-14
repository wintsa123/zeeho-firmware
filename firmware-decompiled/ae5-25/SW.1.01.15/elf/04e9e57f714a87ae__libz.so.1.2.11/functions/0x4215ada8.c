// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR_DAT_42171e9c、PTR_DAT_42171eb0，包含循环遍历，读写参数对象字段，使用常量 0xb20、0xb18、0x16b8。
// 名称：FUN_4215ada8
// 地址：0x4215ada8
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

void FUN_4215ada8(int param_1)

{
  int iVar1;

  *(undefined ***)(param_1 + 0xb20) = &PTR_DAT_42171e9c;
  *(int *)(param_1 + 0xb18) = param_1 + 0x94;
  *(undefined2 *)(param_1 + 0x16b8) = 0;
  *(int *)(param_1 + 0xb24) = param_1 + 0x988;
  *(undefined ***)(param_1 + 0xb2c) = &PTR_DAT_42171eb0;
  *(undefined **)(param_1 + 0xb38) = &DAT_42171ec4;
  *(undefined4 *)(param_1 + 0x16bc) = 0;
  *(int *)(param_1 + 0xb30) = param_1 + 0xa7c;
  iVar1 = param_1;
  do {
    *(undefined2 *)(iVar1 + 0x94) = 0;
    iVar1 = iVar1 + 4;
  } while (iVar1 != param_1 + 0x478);
  iVar1 = param_1;
  do {
    *(undefined2 *)(iVar1 + 0x988) = 0;
    iVar1 = iVar1 + 4;
  } while (iVar1 != param_1 + 0x78);
  iVar1 = param_1;
  do {
    *(undefined2 *)(iVar1 + 0xa7c) = 0;
    iVar1 = iVar1 + 4;
  } while (iVar1 != param_1 + 0x4c);
  *(undefined2 *)(param_1 + 0x494) = 1;
  *(undefined8 *)(param_1 + 0x16a8) = 0;
  *(undefined4 *)(param_1 + 0x16b0) = 0;
  *(undefined4 *)(param_1 + 0x16a0) = 0;
  return;
}

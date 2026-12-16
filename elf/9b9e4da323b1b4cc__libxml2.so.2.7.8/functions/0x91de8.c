// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00091de8
// 地址：0x91de8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00091de8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  for (iVar2 = param_2; iVar2 < *(int *)(param_1 + 0x30); iVar2 = iVar2 + 1) {
    iVar1 = iVar2 * 0x18 + *(int *)(param_1 + 0x38);
    if (*(int *)(iVar1 + 4) << 0x1f < 0) {
      if (*(int *)(iVar1 + 0x10) != 0) {
        (*xmlFree)();
      }
      *(undefined4 *)(iVar1 + 0x10) = 0;
      if (*(int *)(iVar1 + 0x14) != 0) {
        (*xmlFree)();
      }
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 4) = 0;
    }
  }
  *(int *)(param_1 + 0x30) = param_2;
  if (param_2 < 1) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  return;
}

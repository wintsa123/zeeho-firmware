// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006913c
// 地址：0x6913c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006913c(int param_1,void *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x3500) + 1;
  if (iVar1 < 100) {
    iVar2 = iVar1 * 0x41;
    *(int *)(param_1 + 0x3500) = iVar1;
  }
  else {
    iVar2 = 0;
    *(undefined4 *)(param_1 + 0x3500) = 0;
    iVar1 = iVar2;
  }
  *(undefined4 *)(param_1 + (iVar1 + 0xd40) * 4 + 4) = param_3;
  memcpy((void *)(param_1 + iVar2 * 2 + 0x236),param_2,0x82);
  return;
}

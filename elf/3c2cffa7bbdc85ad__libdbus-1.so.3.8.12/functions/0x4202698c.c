// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_4202e95c、FUN_42029b4c、FUN_42029a20、FUN_42029b3c、FUN_42026960，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4202698c
// 地址：0x4202698c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202698c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  thunk_FUN_4202e95c();
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfd;
  FUN_42029b4c(*(undefined4 *)(param_1 + 8));
  FUN_42029a20(iVar1,param_2,param_3);
  FUN_42029b3c(*(undefined4 *)(param_1 + 8));
  *(int *)(param_1 + 0x30) = iVar1;
  *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) | 2;
  FUN_42026960(param_1);
  return;
}

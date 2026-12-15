// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e7fc、FUN_0003d34c、FUN_0002e9c0，操作全局量 DAT_0007fbf0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003dab8
// 地址：0x3dab8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003dab8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_8;
  undefined4 uStack_4;

  if (*(int *)(param_1 + 0x10) == 0) {
    return;
  }
  iVar1 = param_1 + 0x28;
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_0002e7fc(iVar1,&DAT_0007fbf0,1);
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0003d34c(iVar1,*(int *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                 *(undefined4 *)(param_1 + 0x24));
  }
  FUN_0002e9c0(iVar1,param_2,&uStack_8);
  if (*(char *)(param_1 + 0x40) == '\x01') {
    *(undefined4 *)(param_1 + 0x18) = 1;
  }
  return;
}

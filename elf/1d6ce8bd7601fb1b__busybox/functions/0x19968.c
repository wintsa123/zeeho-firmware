// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019914、thunk_FUN_0008f50c，操作全局量 DAT_000d9a7c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019968
// 地址：0x19968
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00019968(void)

{
  undefined4 extraout_r1;
  undefined4 in_r3;

  FUN_00019914();
  if ((*(int *)(DAT_000d9a7c + 0x14) == 0) || (*(int *)(DAT_000d9a7c + 8) != 0)) {
    thunk_FUN_0008f50c(10,extraout_r1,*(int *)(DAT_000d9a7c + 0x14),in_r3);
    return;
  }
  return;
}

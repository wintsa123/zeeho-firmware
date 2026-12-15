// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000c87c、FUN_0000c4f4、FUN_0000a738，使用字符串 " Could not change trick mode to %s. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000c908
// 地址：0xc908
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

void FUN_0000c908(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_c;

  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
  local_c = *(int *)(param_1 + 0x34);
  if (local_c == 5) {
    local_c = 0;
  }
  uVar1 = FUN_0000c87c(local_c);
  iVar2 = FUN_0000c4f4(param_1,local_c,*(undefined4 *)(param_1 + 0x38),
                       *(undefined4 *)(param_1 + 0x3c),local_c);
  if (iVar2 == 0) {
    FUN_0000a738("\nCould not change trick mode to %s.\n",uVar1);
  }
  else {
    FUN_0000a738("Rate: %.2f (%s)                      \n",uVar1,*(undefined4 *)(param_1 + 0x38),
                 *(undefined4 *)(param_1 + 0x3c),uVar1);
  }
  return;
}

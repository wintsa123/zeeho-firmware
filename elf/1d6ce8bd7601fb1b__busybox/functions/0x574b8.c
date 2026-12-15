// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00057430、FUN_00055bcc，使用字符串 "%s=%s "，读写参数对象字段。
// 名称：FUN_000574b8
// 地址：0x574b8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000574b8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar1 = FUN_00057430(*(undefined4 *)(param_1 + 8));
  FUN_00055bcc("%s=%s\n",uVar2,uVar1);
  return;
}

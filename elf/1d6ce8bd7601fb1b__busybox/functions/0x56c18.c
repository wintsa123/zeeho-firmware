// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00056a40、FUN_00055ab0，操作全局量 DAT_000d9b94、DAT_000c6db8。
// 名称：FUN_00056c18
// 地址：0x56c18
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00056c18(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  DAT_000d9b94 = FUN_00056a40(0x18,DAT_000d9b94,param_3,param_4,param_1,param_2);
  iVar1 = FUN_00055ab0(DAT_000d9b94,0x18,&DAT_000c6db8);
  DAT_000d9b94 = DAT_000d9b94 + iVar1;
  return;
}

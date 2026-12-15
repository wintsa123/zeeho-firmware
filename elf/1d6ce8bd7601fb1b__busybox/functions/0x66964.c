// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ee、FUN_00098612，使用字符串 "%s=%s"，并访问全局量 DAT_000d9240。
// 名称：FUN_00066964
// 地址：0x66964
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00066964(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  uVar2 = FUN_000974ee("%s=%s",param_1,param_2);
  puVar1 = DAT_000d9240 + 1;
  *DAT_000d9240 = uVar2;
  DAT_000d9240 = puVar1;
  FUN_00098612();
  return;
}

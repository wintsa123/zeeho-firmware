// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001280c，操作全局量 DAT_000139b4，返回处理结果。
// 名称：FUN_00012860
// 地址：0x12860
// 组件：fw_printenv
// 反编译器：Ghidra 12.2

bool FUN_00012860(undefined4 param_1,uint param_2)

{
  int iVar1;

  iVar1 = FUN_0001280c();
  return (param_2 & *(uint *)(&DAT_000139b4 + iVar1 * 4)) != 0;
}

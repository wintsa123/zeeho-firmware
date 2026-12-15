// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018a54，返回处理结果。
// 名称：FUN_00015488
// 地址：0x15488
// 组件：init
// 反编译器：Ghidra 12.2

bool FUN_00015488(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_70 [16];
  uint local_60;

  iVar1 = FUN_00018a54(param_1,auStack_70);
  return iVar1 != -1 && (local_60 & 0xf000) == 0x4000;
}

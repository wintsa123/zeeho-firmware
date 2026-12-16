// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010f70，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011170
// 地址：0x11170
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00011170(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_00010f70(1);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x14) = param_1;
    *(undefined4 *)(iVar1 + 0x10) = 1;
  }
  return;
}

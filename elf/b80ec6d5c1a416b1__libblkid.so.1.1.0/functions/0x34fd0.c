// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000341d4、FUN_00034f18，根据条件分支处理。
// 名称：FUN_00034fd0
// 地址：0x34fd0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00034fd0(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_000341d4();
  if (iVar1 == 0) {
    return;
  }
  FUN_00034f18(param_1,iVar1);
  return;
}

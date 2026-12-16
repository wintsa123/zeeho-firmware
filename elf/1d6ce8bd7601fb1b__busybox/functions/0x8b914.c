// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b934、FUN_000859b8、FUN_0009d99a，根据条件分支处理。
// 名称：FUN_0008b914
// 地址：0x8b914
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0008b914(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_0008b934();
  iVar2 = FUN_000859b8(iVar1 + 1);
  if (iVar2 == 0) {
    return;
  }
  FUN_0009d99a(iVar2,param_1,iVar1 + 1,param_4);
  return;
}

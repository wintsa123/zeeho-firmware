// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00035bcc、FUN_00092080、FUN_0008603c，根据条件分支处理，返回处理结果。
// 名称：FUN_0009211a
// 地址：0x9211a
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_0009211a(void)

{
  bool bVar1;
  int iVar2;

  iVar2 = FUN_00035bcc();
  bVar1 = *(int *)(iVar2 + 4) != 0;
  if (bVar1) {
    FUN_00092080(*(undefined4 *)(iVar2 + 8),1);
    FUN_0008603c(iVar2);
  }
  else {
    FUN_0008603c();
  }
  return !bVar1;
}

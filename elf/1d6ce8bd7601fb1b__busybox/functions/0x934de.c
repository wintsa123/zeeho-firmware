// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097514、FUN_00086068、FUN_0001db38、FUN_00080764、FUN_0008603c，根据条件分支处理。
// 名称：FUN_000934de
// 地址：0x934de
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000934de(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar1 = FUN_00097514();
  uVar2 = FUN_00086068();
  iVar3 = FUN_0001db38(uVar2,0xffffffff,4);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00080764();
  }
  FUN_0008603c(uVar1);
  return;
}

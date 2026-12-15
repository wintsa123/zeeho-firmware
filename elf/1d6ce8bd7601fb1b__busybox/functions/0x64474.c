// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00095d64、FUN_000977ac，使用字符串 "can\'t send flush request"，并访问全局量 DAT_000d923c，根据条件分支处理。
// 名称：FUN_00064474
// 地址：0x64474
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00064474(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00095d64(DAT_000d923c,DAT_000d9230,DAT_000d9234);
  if (iVar1 < 0) {
    FUN_000977ac("can\'t send flush request");
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    DAT_000d9234 = 0;
  }
  return uVar2;
}

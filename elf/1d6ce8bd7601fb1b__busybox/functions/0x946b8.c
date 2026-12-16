// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00094568、FUN_0009463c、FUN_0003d810，根据条件分支处理，返回处理结果。
// 名称：FUN_000946b8
// 地址：0x946b8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000946b8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00094568(param_1,param_2,0x400,0,0x200,param_2,param_3);
  if ((iVar1 == 0) || (*(short *)(iVar1 + 0x38) != -0x10ad)) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_0009463c(param_1,iVar1 + 0x78,0x10);
    FUN_0003d810(param_1,iVar1 + 0x68,2);
    uVar2 = 0;
  }
  return uVar2;
}

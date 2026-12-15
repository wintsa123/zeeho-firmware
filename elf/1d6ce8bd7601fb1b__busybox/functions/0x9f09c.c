// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008d824，根据条件分支处理，返回处理结果。
// 名称：FUN_0009f09c
// 地址：0x9f09c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009f09c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 - 0x30U < 10) {
    uVar2 = 1;
  }
  else {
    iVar1 = FUN_0008d824();
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}

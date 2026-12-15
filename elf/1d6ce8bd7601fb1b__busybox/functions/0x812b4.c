// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097a30，使用字符串 "/dev/"，根据条件分支处理，返回处理结果。
// 名称：FUN_000812b4
// 地址：0x812b4
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000812b4(int param_1)

{
  int iVar1;

  iVar1 = FUN_00097a30(param_1,"/dev/");
  if (iVar1 == 0) {
    iVar1 = param_1;
  }
  return iVar1;
}

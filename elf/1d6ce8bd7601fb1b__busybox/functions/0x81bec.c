// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00081c84、FUN_000825d4、FUN_00097eec，使用字符串 "udp"，根据条件分支处理，返回处理结果。
// 名称：FUN_00081bec
// 地址：0x81bec
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_00081bec(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_00081c84("udp");
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_000825d4(param_1,param_2,iVar1);
    FUN_00097eec(iVar1);
  }
  iVar1 = FUN_00081c84("tcp");
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_000825d4(param_1,param_2,iVar1);
    FUN_00097eec(iVar1);
  }
  return iVar2 != 0 || iVar3 != 0;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00081a68、FUN_00081960、FUN_00081ab0，根据条件分支处理，返回处理结果。
// 名称：FUN_00081aec
// 地址：0x81aec
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00081aec(void)

{
  int iVar1;
  int in_r3;

  iVar1 = FUN_00081a68();
  if (iVar1 != 0) {
    if (in_r3 != 0) {
      FUN_00081960(iVar1,in_r3);
    }
    FUN_00081ab0(iVar1);
  }
  return iVar1;
}

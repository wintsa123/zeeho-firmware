// 功能：实现 mobilebackup_send：设置、写入或发送数据；调用 FUN_00018e90，根据条件分支处理，返回处理结果。
// 名称：mobilebackup_send
// 地址：0x1e7cc
// 组件：libimobiledevice-1.0.so.6.0.1
// 反编译器：Ghidra 12.2

int mobilebackup_send(undefined4 *param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0 || param_1 == (undefined4 *)0x0) {
    return -1;
  }
  iVar1 = FUN_00018e90(*param_1);
  if (6 < iVar1 + 6U) {
    iVar1 = -0x100;
  }
  return iVar1;
}

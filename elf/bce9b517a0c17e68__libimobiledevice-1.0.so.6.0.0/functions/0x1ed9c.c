// 功能：实现 mobilebackup2_receive_message：查询、读取或获取所需数据；调用 FUN_00018c50，根据条件分支处理，返回处理结果。
// 名称：mobilebackup2_receive_message
// 地址：0x1ed9c
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

int mobilebackup2_receive_message(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_00018c50(*param_1);
  if (6 < iVar1 + 6U) {
    iVar1 = -0x100;
  }
  return iVar1;
}

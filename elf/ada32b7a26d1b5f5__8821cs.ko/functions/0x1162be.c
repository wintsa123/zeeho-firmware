// 功能：实现 GetPhyRxPktCRC32Error：输出日志或调试信息；调用 FUN_00114e2c，返回处理结果。
// 名称：GetPhyRxPktCRC32Error
// 地址：0x1162be
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int GetPhyRxPktCRC32Error(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_00114e2c(param_1,1);
  iVar2 = FUN_00114e2c(param_1,4);
  iVar3 = FUN_00114e2c(param_1,7);
  return iVar3 + iVar1 + iVar2;
}

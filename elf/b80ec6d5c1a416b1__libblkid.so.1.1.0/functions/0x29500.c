// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ioctl，返回处理结果。
// 名称：FUN_00029500
// 地址：0x29500
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00029500(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = ioctl(param_1,0x1268,param_2,param_4,param_4);
  return iVar1 >> 0x1f;
}

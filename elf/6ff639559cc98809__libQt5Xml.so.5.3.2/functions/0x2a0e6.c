// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021daa、FUN_0002a0c6，根据条件分支处理，返回处理结果。
// 名称：FUN_0002a0e6
// 地址：0x2a0e6
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002a0e6(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_00021daa(*param_1);
  if (iVar1 == 0) {
    FUN_0002a0c6(*param_1);
  }
  return param_1;
}

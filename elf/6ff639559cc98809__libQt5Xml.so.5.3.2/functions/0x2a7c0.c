// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a790，返回处理结果。
// 名称：FUN_0002a7c0
// 地址：0x2a7c0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_0002a7c0(int *param_1)

{
  int iVar1;

  FUN_0002a790();
  FUN_0002a790(param_1);
  iVar1 = *param_1;
  return iVar1 + *(int *)(iVar1 + 4) * 0xc + *(int *)(iVar1 + 0xc) + -0xc;
}

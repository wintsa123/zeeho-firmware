// 功能：内部函数：作为内部辅助例程执行数据处理；调用 atoi，读写参数对象字段，返回处理结果。
// 名称：FUN_00018384
// 地址：0x18384
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00018384(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;

  iVar1 = atoi((char *)*param_3);
  *param_1 = iVar1;
  return 0;
}

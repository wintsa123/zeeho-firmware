// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003be58，读写参数对象字段，返回处理结果。
// 名称：FUN_00027aa4
// 地址：0x27aa4
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00027aa4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_0003be58(*(undefined4 *)(param_1 + 0x530),0,0x27533,param_1,param_4);
  return -(uint)(iVar1 != 0);
}

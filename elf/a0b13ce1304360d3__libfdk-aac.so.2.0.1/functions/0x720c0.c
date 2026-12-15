// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00073478、FUN_00073574，读写参数对象字段。
// 名称：FUN_000720c0
// 地址：0x720c0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000720c0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  int iVar1;

  FUN_00073478(param_7,param_5,param_3,param_4,param_2);
  iVar1 = param_2 * 4;
  FUN_00073574(iVar1 + param_7,param_5 + iVar1,param_6 + iVar1,param_3 + iVar1,param_4 + iVar1,0,0,
               param_1 - param_2);
  return 0;
}

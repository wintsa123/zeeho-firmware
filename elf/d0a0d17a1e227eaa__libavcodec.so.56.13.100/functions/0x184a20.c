// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0017b6b8，读写参数对象字段。
// 名称：FUN_00184a20
// 地址：0x184a20
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00184a20(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;

  iVar2 = param_3 + param_5 * 8;
  FUN_0017b6b8();
  iVar1 = param_1 + param_4 * 8;
  FUN_0017b6b8(param_1 + 0x10,param_2 + 0x20,param_3 + 0x10,param_4,0x20,param_5);
  FUN_0017b6b8(iVar1,param_2,iVar2,param_4,0x20,param_5);
  FUN_0017b6b8(iVar1 + 0x10,param_2 + 0x20,iVar2 + 0x10,param_4,0x20,param_5);
  return;
}

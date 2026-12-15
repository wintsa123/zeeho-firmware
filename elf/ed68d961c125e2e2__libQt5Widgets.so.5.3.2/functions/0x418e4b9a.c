// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_41911850、FUN_418d732c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418e4b9a
// 地址：0x418e4b9a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x418e4bbe) */

int FUN_418e4b9a(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_41911850(param_1 + 0x14,param_3,param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_418d732c(param_1 + 0xac,param_3,param_2);
  }
  return iVar1;
}

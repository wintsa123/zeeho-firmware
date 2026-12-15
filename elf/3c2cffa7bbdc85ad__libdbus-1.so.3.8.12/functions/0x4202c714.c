// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202c6b8、FUN_4202c630，根据条件分支处理，返回处理结果。
// 名称：FUN_4202c714
// 地址：0x4202c714
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_4202c714(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_4202c6b8();
  if (iVar1 != 0) {
    FUN_4202c630(param_1,iVar1);
  }
  return iVar1;
}

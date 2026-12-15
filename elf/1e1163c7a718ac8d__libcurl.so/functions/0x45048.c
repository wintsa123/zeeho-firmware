// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00043d94、FUN_0004afa8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00045048
// 地址：0x45048
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00045048(int param_1,char *param_2)

{
  int iVar1;

  iVar1 = FUN_00043d94();
  if (((iVar1 == 0) && (*param_2 != '\0')) && (**(int **)(param_1 + 0x10c) != 0)) {
    FUN_0004afa8(param_1,0xffffffff,0xffffffff,0xffffffff,0,0xffffffff);
  }
  return iVar1;
}

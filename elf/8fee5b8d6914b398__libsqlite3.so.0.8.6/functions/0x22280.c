// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00019a6c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00022280
// 地址：0x22280
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

bool FUN_00022280(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint local_18;
  int iStack_14;

  iVar2 = *param_1;
  iVar1 = FUN_00019a6c(iVar2,&local_18);
  if (iStack_14 != 0 || 1 < local_18) {
    iVar2 = iVar2 + iVar1;
    *param_2 = (local_18 - 2) + *param_2;
  }
  else {
    iVar2 = 0;
  }
  *param_1 = iVar2;
  return iStack_14 == 0 && 1 >= local_18;
}

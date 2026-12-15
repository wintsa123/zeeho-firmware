// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00072dc8、sqlite3_column_blob、FUN_00019a6c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00072e24
// 地址：0x72e24
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_00072e24(undefined4 param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_20;
  int iStack_1c;

  iVar3 = *param_2;
  if (iVar3 == 0) {
    iVar3 = FUN_00072dc8();
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = *param_2;
  }
  iVar3 = sqlite3_column_blob(iVar3,0);
  iVar1 = FUN_00019a6c(iVar3,&local_20);
  if (local_20 == 0 && iStack_1c == 0) {
    iVar2 = 0x10b;
  }
  else {
    *param_3 = local_20;
    param_3[1] = 0;
    if (param_4 == (int *)0x0) {
      return 0;
    }
    iVar2 = 0;
    *param_4 = iVar3 + iVar1;
  }
  return iVar2;
}

// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e4fc、FUN_00027b68、FUN_00025c58，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004e6f8
// 地址：0x4e6f8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0004e6f8(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  if (param_2 == 0) {
    if (*(char *)(iVar2 + 0x45) == '\0') {
      FUN_0004e4fc();
      return;
    }
  }
  else {
    iVar1 = FUN_00027b68(iVar2,param_2,0);
    if (*(char *)(iVar2 + 0x45) == '\0') {
      FUN_0004e4fc(param_1,iVar1,param_3,0x10);
    }
    if (iVar1 != 0) {
      FUN_00025c58(iVar2,iVar1);
      return;
    }
  }
  return;
}

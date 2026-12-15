// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001ecf8、FUN_0001ed98、sqlite3_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001edf8
// 地址：0x1edf8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001edf8(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *param_1;
  if (param_1[10] != 0) {
    FUN_0001ecf8(param_1,0);
  }
  iVar4 = param_1[5];
  iVar2 = *(int *)(iVar3 + 8);
  iVar1 = *(int *)(iVar3 + 4) - param_1[6];
  *(int *)(iVar3 + 4) = iVar1;
  *(int *)(iVar3 + 8) = iVar2 - iVar4;
  *(int *)(iVar3 + 0xc) = (iVar4 + 10 + iVar1) - iVar2;
  FUN_0001ed98(param_1);
  sqlite3_free(param_1[0xe]);
  sqlite3_free(param_1[0xc]);
  sqlite3_free(param_1);
  return;
}

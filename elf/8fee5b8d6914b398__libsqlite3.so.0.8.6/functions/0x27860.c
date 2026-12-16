// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_00027830、sqlite3_mutex_leave，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027860
// 地址：0x27860
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00027860(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = *param_1;
  if (*(char *)(iVar1 + 0x45) == '\0' && param_1[10] != 0xc0a) {
    uVar2 = *(undefined4 *)(iVar1 + 0xc);
    param_1[10] = param_1[10] & *(uint *)(iVar1 + 0x38);
  }
  else {
    iVar1 = FUN_00027830();
    param_1[10] = iVar1;
    uVar2 = *(undefined4 *)(*param_1 + 0xc);
  }
  sqlite3_mutex_leave(uVar2);
  return;
}

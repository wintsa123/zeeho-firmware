// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006ede8、sqlite3_bind_int64、sqlite3_step、sqlite3_reset、sqlite3_result_error_code，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007315c
// 地址：0x7315c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0007315c(int param_1,int *param_2)

{
  int iVar1;
  undefined4 local_14;

  iVar1 = 0;
  if (*(char *)((int)param_2 + 7) != '\0') {
    local_14 = 0;
    iVar1 = FUN_0006ede8(param_2,&local_14);
    if (iVar1 == 0) {
      sqlite3_bind_int64(param_2[2],1,param_2[8],param_2[9]);
      *(undefined1 *)((int)param_2 + 7) = 0;
      iVar1 = sqlite3_step(param_2[2]);
      if (iVar1 == 100) {
        return 0;
      }
      iVar1 = sqlite3_reset(param_2[2]);
      if (iVar1 == 0) {
        if (*(int *)(*param_2 + 0x28) != 0) {
          return 0;
        }
        iVar1 = 0x10b;
        *(undefined1 *)((int)param_2 + 6) = 1;
      }
    }
    if (param_1 != 0) {
      sqlite3_result_error_code(param_1,iVar1);
      return iVar1;
    }
  }
  return iVar1;
}

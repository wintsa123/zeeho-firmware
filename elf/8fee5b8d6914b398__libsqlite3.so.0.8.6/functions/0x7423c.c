// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_result_int64、sqlite3_result_blob、FUN_0007315c、sqlite3_column_int、sqlite3_result_int，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007423c
// 地址：0x7423c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0007423c(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *local_1c [2];

  iVar3 = *param_1;
  iVar2 = *(int *)(iVar3 + 0x18);
  local_1c[0] = param_1;
  if (iVar2 + 1 == param_3) {
    sqlite3_result_int64(param_2,param_2,param_1[8],param_1[9]);
    return 0;
  }
  if (iVar2 == param_3) {
    sqlite3_result_blob(param_2,local_1c,4,0xffffffff);
    return 0;
  }
  if ((iVar2 + 2 == param_3) && (param_1[3] != 0)) {
    iVar2 = 0;
    sqlite3_result_int64(param_2,param_2,param_1[4],param_1[4] >> 0x1f);
  }
  else {
    iVar2 = FUN_0007315c(0,param_1);
    if (iVar2 == 0) {
      if (*(int *)(iVar3 + 0x18) + 2 == param_3) {
        if (*(int *)(iVar3 + 0x2c) == 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = sqlite3_column_int(local_1c[0][2],*(int *)(iVar3 + 0x18) + 1);
        }
        sqlite3_result_int(param_2,uVar1);
        return 0;
      }
      iVar3 = sqlite3_data_count(local_1c[0][2]);
      if (param_3 + 1 < iVar3) {
        uVar1 = sqlite3_column_value(local_1c[0][2]);
        sqlite3_result_value(param_2,uVar1);
      }
    }
  }
  return iVar2;
}

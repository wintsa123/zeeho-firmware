// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_realloc，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00029ed8
// 地址：0x29ed8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00029ed8(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;

  iVar1 = sqlite3_realloc(*param_1,param_3,param_3,param_4,param_4);
  if (iVar1 == 0) {
    *param_4 = 7;
    return;
  }
  *param_2 = param_3;
  *param_1 = iVar1;
  return;
}

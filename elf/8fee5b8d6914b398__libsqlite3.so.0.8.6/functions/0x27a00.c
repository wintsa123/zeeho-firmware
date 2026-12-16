// 功能：实现 sqlite3_result_int：处理相关业务逻辑；调用 FUN_000279dc，根据条件分支处理，读写参数对象字段。
// 名称：sqlite3_result_int
// 地址：0x27a00
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void sqlite3_result_int(int *param_1,int param_2)

{
  param_1 = (int *)*param_1;
  if ((*(ushort *)(param_1 + 2) & 0x2460) == 0) {
    *param_1 = param_2;
    param_1[1] = param_2 >> 0x1f;
    *(undefined2 *)(param_1 + 2) = 4;
    return;
  }
  FUN_000279dc();
  return;
}

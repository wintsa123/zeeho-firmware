// 功能：实现 sqlite3_result_blob64：处理相关业务逻辑；调用 FUN_0002c30c、sqlite3_result_error_toobig，根据条件分支处理，读写参数对象字段。
// 名称：sqlite3_result_blob64
// 地址：0x2c5b4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4
sqlite3_result_blob64(int param_1,undefined4 param_2,uint param_3,int param_4,code *param_5)

{
  undefined4 uVar1;

  if (param_4 == 0 && param_3 < 0x80000000) {
    uVar1 = FUN_0002c30c();
    return uVar1;
  }
  if (param_5 + -1 < (code *)0xfffffffd || param_5 == (code *)0xfffffffe) {
    (*param_5)(param_2);
  }
  if (param_1 != 0) {
    sqlite3_result_error_toobig(param_1);
  }
  return 0x12;
}

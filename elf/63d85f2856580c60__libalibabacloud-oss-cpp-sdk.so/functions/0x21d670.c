// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0021d7aa、FUN_002200da，根据条件分支处理。
// 名称：FUN_0021d670
// 地址：0x21d670
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0021d670(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  int iVar1;
  undefined1 uStack00000000;

  iVar1 = FUN_0021d7aa(&param_5,param_2,param_3);
  if (iVar1 == 0) {
    iVar1 = FUN_0021d7aa(&param_5,param_2,param_4);
    if (iVar1 == 0) {
      iVar1 = FUN_0021d7aa(&param_5,param_3,param_4);
      if (iVar1 == 0) {
        FUN_002200da(param_1,param_3);
      }
      else {
        FUN_002200da(param_1,param_4);
      }
    }
    else {
      FUN_002200da(param_1,param_2);
    }
  }
  else {
    iVar1 = FUN_0021d7aa(&param_5,param_3,param_4);
    if (iVar1 == 0) {
      iVar1 = FUN_0021d7aa(&param_5,param_2,param_4);
      if (iVar1 == 0) {
        FUN_002200da(param_1,param_2);
      }
      else {
        FUN_002200da(param_1,param_4);
      }
    }
    else {
      FUN_002200da(param_1,param_3);
    }
  }
  return;
}

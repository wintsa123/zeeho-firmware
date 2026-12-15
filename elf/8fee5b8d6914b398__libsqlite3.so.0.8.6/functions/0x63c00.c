// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020d58、FUN_000635e0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00063c00
// 地址：0x63c00
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00063c00(undefined4 param_1,int param_2,uint param_3,int param_4,uint param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;

  if (param_2 != 0) {
    do {
      while (((*(byte *)(param_2 + 8) == param_3 && (*(byte *)(param_2 + 9) == param_5)) &&
             ((param_4 == 0 || *(int *)(param_2 + 0x10) == 0 ||
              (iVar1 = FUN_00020d58(*(int *)(param_2 + 0x10),param_4), iVar1 != 0))))) {
        FUN_000635e0(param_1,param_2,param_6,param_7,param_8,param_9);
        param_2 = *(int *)(param_2 + 0x20);
        if (param_2 == 0) {
          return;
        }
      }
      param_2 = *(int *)(param_2 + 0x20);
    } while (param_2 != 0);
  }
  return;
}
